/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::_scalar_deleting_destructor_ @ 0x1800BC070
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::_CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BBB58 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::_CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
