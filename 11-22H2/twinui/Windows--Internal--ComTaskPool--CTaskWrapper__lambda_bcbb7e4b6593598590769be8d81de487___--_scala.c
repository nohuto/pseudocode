/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_ @ 0x1801B7D10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x1801B4D98 (_lambda_bcbb7e4b6593598590769be8d81de487_--__lambda_bcbb7e4b6593598590769be8d81de487_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
