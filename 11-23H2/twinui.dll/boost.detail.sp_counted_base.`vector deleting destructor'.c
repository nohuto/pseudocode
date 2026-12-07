/*
 * XREFs of ??_Esp_counted_base@detail@boost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::detail::sp_counted_base *__fastcall boost::detail::sp_counted_base::`vector deleting destructor'(
        boost::detail::sp_counted_base *this,
        char a2)
{
  *(_QWORD *)this = &boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
