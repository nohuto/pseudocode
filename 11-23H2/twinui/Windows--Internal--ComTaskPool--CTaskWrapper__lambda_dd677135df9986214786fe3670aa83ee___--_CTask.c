/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___ @ 0x1800C2518
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_scalar_deleting_destructor_ @ 0x1800C2910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___--_scala.c)
 * Callees:
 *     _lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_ @ 0x1800C2490 (_lambda_dd677135df9986214786fe3670aa83ee_--__lambda_dd677135df9986214786fe3670aa83ee_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
