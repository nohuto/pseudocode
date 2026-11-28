/*
 * XREFs of _pplx::get_ambient_scheduler_::_1_::dtor$0 @ 0x1802A0134
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

volatile __int32 *__fastcall pplx::get_ambient_scheduler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return pplx::scoped_lock<pplx::details::_Spin_lock>::~scoped_lock<pplx::details::_Spin_lock>((volatile __int32 **)(a2 + 88));
}
