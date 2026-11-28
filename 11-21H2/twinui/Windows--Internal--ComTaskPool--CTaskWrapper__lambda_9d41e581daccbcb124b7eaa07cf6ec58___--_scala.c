/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_scalar_deleting_destructor_ @ 0x1800B87A0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___ @ 0x1800B80F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
