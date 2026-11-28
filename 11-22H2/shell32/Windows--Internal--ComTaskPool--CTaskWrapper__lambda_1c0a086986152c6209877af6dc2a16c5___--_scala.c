/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_scalar_deleting_destructor_ @ 0x180147410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___ @ 0x180146EA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
