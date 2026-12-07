/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___::_CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___::_CTaskWrapper__lambda_a95e7b8488d12cdff5d3938d5c791af7___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
