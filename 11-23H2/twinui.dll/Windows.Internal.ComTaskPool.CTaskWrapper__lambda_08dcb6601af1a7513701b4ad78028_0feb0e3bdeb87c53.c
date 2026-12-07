/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
