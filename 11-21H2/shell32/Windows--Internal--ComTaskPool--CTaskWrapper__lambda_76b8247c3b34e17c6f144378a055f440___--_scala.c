/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___::_scalar_deleting_destructor_ @ 0x18011E460
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___::_CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D6B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___::_CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
