/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
