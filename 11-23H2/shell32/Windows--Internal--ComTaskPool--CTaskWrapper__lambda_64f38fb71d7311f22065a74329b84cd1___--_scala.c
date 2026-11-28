/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::_scalar_deleting_destructor_ @ 0x180123820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::_CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___ @ 0x180122978 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::_CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
