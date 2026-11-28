/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::_scalar_deleting_destructor_ @ 0x18011D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::_CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011D794 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::_CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
