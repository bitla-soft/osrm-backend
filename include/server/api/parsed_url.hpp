#ifndef SERVER_API_PARSED_URL_HPP
#define SERVER_API_PARSED_URL_HPP

#include "util/coordinate.hpp"

#include <string>

namespace osrm::server::api
{

struct ParsedURL final
{
    std::string service{};
    unsigned version{0};
    std::string profile{};
    std::string query{};
    std::size_t prefix_length{0};

    ParsedURL() = default;
    ParsedURL(const std::string& s, unsigned v, const std::string& p, const std::string& q, std::size_t pl)
        : service(s), version(v), profile(p), query(q), prefix_length(pl) {}
};

} // namespace osrm::server::api

#endif
