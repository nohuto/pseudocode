/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_scalar_deleting_destructor_ @ 0x18014EF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___ @ 0x18014E8AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
