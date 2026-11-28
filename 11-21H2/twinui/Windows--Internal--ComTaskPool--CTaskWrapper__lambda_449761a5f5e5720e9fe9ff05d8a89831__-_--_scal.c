/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_::_scalar_deleting_destructor_ @ 0x1800B7180
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_::_CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_ @ 0x1800B6B50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831____::_CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831____((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
