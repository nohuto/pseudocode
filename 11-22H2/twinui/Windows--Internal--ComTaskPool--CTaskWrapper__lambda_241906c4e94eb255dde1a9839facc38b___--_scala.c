/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_scalar_deleting_destructor_ @ 0x1800C2AC0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___ @ 0x1800C26C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
