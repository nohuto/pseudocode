/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_scalar_deleting_destructor_ @ 0x180133590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___ @ 0x180133294 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
