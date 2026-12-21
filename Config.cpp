#include "Config.hpp"

RouteConfig::RouteConfig(
    const string name, const std::set<HttpMethod> &accepted_http_methods,
    const bool enable_redirection, const string target_directory,
    const bool enable_directory_listing, const string default_directory_file,
    const string client_upload_dir, const CGIConfig *cgi_config)
    : name(name), accepted_http_methods(accepted_http_methods),
      enable_redirection(enable_redirection),
      target_directory(target_directory),
      enable_directory_listing(enable_directory_listing),
      default_directory_file(default_directory_file),
      client_upload_dir(client_upload_dir), cgi_config(cgi_config) {}

RouteConfig::RouteConfig(const RouteConfig &other)
    : name(other.name), accepted_http_methods(other.accepted_http_methods),
      enable_redirection(other.enable_redirection),
      target_directory(other.target_directory),
      enable_directory_listing(other.enable_directory_listing),
      default_directory_file(other.default_directory_file),
      client_upload_dir(other.client_upload_dir), cgi_config(other.cgi_config) {
}

RouteConfig::~RouteConfig() {}
