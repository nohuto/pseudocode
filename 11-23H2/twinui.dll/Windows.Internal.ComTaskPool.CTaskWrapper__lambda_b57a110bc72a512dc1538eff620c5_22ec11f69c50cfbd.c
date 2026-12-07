/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
