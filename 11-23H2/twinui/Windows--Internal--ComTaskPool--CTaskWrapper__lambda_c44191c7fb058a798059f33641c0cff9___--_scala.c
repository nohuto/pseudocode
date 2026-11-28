/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_scalar_deleting_destructor_ @ 0x1801B7940
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x1801B4954 (_lambda_c44191c7fb058a798059f33641c0cff9_--__lambda_c44191c7fb058a798059f33641c0cff9_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
