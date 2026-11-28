/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::_scalar_deleting_destructor_ @ 0x1800B9FA0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::_CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___ @ 0x1800B9F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::_CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
