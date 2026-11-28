/*
 * XREFs of ??_Etype_error@detail@nlohmann@@UEAAPEAXI@Z @ 0x180190400
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@detail@nlohmann@@UEAA@XZ @ 0x180157A74 (--1exception@detail@nlohmann@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

nlohmann::detail::type_error *__fastcall nlohmann::detail::type_error::`vector deleting destructor'(
        nlohmann::detail::type_error *this,
        char a2)
{
  nlohmann::detail::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
