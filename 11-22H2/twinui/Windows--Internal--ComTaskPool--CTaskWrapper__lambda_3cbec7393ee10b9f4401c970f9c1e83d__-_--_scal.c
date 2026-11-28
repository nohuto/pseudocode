/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_scalar_deleting_destructor_ @ 0x1800C0750
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800C0064 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
