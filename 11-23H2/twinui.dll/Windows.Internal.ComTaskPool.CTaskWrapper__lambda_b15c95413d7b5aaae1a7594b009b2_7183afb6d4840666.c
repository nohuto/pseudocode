/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
