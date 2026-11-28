/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::_scalar_deleting_destructor_ @ 0x18019BEF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x18019904C (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--__lambda_2523032462d1e91cfaeb4f9eaa5116b4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
