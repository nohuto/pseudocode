/*
 * XREFs of ??_Esp_counted_base@detail@boost@@UEAAPEAXI@Z @ 0x180061290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

boost::detail::sp_counted_base *__fastcall boost::detail::sp_counted_base::`vector deleting destructor'(
        boost::detail::sp_counted_base *this,
        char a2)
{
  *(_QWORD *)this = &boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
