/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_scalar_deleting_destructor_ @ 0x1800B10D0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_ @ 0x1800B0ABC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
