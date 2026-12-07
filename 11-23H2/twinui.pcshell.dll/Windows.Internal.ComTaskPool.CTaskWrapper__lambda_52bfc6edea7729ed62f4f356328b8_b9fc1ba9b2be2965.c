/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___::_CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___::_CTaskWrapper__lambda_52bfc6edea7729ed62f4f356328b854f___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
