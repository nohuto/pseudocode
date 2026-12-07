/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
