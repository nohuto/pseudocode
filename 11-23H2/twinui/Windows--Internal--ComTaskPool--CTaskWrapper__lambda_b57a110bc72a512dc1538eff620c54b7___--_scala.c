/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_ @ 0x1800BCEE0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___ @ 0x1800BCD50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
