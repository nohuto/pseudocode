/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___::_scalar_deleting_destructor_ @ 0x1800C2B00
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___::_CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___ @ 0x1800C270C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___::_CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
