#pragma once

#include <map>
#include <set>
#include <string>

using std::map;
using std::string;

typedef enum { GET, POST, DELETE } HttpMethod;

class CGIConfig {};

class RouteConfig {
    public:
      RouteConfig(const string name,
                  const std::set<HttpMethod> &accepted_http_methods,
                  const bool enable_redirection, const string target_directory,
                  const bool enable_directory_listing,
                  const string default_directory_file,
                  const string client_upload_dir, const CGIConfig *cgi_config);
      RouteConfig(const RouteConfig &other);
      ~RouteConfig();

      const string name;
      const std::set<HttpMethod> accepted_http_methods;
      const bool enable_redirection;
      const string target_directory;
      const bool enable_directory_listing;
      const string default_directory_file;
      const string client_upload_dir;
      const CGIConfig *cgi_config; // NULL = no CGI
      // TODO http redirection configuration options @sstark @pbindl
};

class Config {
    public:
      Config(string file_path);
      Config(Config const &other);
      Config operator=(Config const &other);
      ~Config();

      const map<string, RouteConfig> routes;
      const std::set<string[2]> interfaces;
      const map<unsigned int, string> error_pages;
      const string default_error_page;
      const unsigned int max_client_request_body;
};
