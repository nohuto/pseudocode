/*
 * XREFs of AllocateW32Thread
 * Callers:
 *     W32pThreadCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateW32Thread(__int64 a1)
{
  _QWORD *Pool2; // rbx
  _QWORD *v3; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'ntsU');
  if ( Pool2 )
  {
    v3 = (_QWORD *)Win32AllocPoolWithQuotaZInit(W32ThreadSize, 1769239381LL);
    if ( v3 )
    {
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 7));
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 16));
      *v3 = a1;
      *Pool2 = v3;
      PsSetThreadWin32Thread(a1, (__int64)Pool2, 0LL);
      ReferenceW32Thread((__int64)v3);
      return 0LL;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 3221225495LL;
}
