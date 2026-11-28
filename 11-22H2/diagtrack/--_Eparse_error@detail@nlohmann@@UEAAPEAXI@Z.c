/*
 * XREFs of ??_Eparse_error@detail@nlohmann@@UEAAPEAXI@Z @ 0x180191A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@detail@nlohmann@@UEAA@XZ @ 0x180158124 (--1exception@detail@nlohmann@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

nlohmann::detail::parse_error *__fastcall nlohmann::detail::parse_error::`vector deleting destructor'(
        nlohmann::detail::parse_error *this,
        char a2)
{
  nlohmann::detail::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
