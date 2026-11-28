/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::_scalar_deleting_destructor_ @ 0x180224370
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_ @ 0x180223F70 (_lambda_1512901166db3f4f3570d462d137268a_--__lambda_1512901166db3f4f3570d462d137268a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a____::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
