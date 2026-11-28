/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::_scalar_deleting_destructor_ @ 0x18017DAF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_ @ 0x18017BB2C (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--__lambda_b15c95413d7b5aaae1a7594b009b22a4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
