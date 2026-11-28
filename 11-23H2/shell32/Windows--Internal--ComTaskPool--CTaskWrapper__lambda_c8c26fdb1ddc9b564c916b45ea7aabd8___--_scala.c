/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_scalar_deleting_destructor_ @ 0x180158DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___ @ 0x180157818 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
