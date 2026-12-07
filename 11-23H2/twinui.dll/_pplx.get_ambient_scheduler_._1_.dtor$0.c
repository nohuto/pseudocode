/*
 * XREFs of _pplx::get_ambient_scheduler_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$scoped_lock@V_Spin_lock@details@pplx@@@pplx@@QEAA@XZ
 */

volatile __int32 *__fastcall pplx::get_ambient_scheduler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return pplx::scoped_lock<pplx::details::_Spin_lock>::~scoped_lock<pplx::details::_Spin_lock>((volatile __int32 **)(a2 + 88));
}
