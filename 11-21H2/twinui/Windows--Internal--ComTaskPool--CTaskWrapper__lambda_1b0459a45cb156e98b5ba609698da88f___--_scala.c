/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_scalar_deleting_destructor_ @ 0x1800B8760
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B80C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
