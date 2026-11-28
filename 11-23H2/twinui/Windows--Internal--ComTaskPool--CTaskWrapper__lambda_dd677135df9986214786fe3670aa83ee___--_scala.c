/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_scalar_deleting_destructor_ @ 0x1800C2910
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___ @ 0x1800C2518 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
