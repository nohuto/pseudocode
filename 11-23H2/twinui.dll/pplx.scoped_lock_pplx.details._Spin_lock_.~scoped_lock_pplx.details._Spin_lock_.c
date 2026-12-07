/*
 * XREFs of ??1?$scoped_lock@V_Spin_lock@details@pplx@@@pplx@@QEAA@XZ
 * Callers:
 *     _pplx::get_ambient_scheduler_::_1_::dtor$0
 * Callees:
 *     <none>
 */

volatile __int32 *__fastcall pplx::scoped_lock<pplx::details::_Spin_lock>::~scoped_lock<pplx::details::_Spin_lock>(
        volatile __int32 **a1)
{
  volatile __int32 *result; // rax

  result = *a1;
  _InterlockedExchange(*a1, 0);
  return result;
}
