/*
 * XREFs of MiAllocateAccessLog
 * Callers:
 *     MiLogPageAccess
 * Callees:
 *     MiAllocatePool
 *     MiEmptyPageAccessLog
 *     MiGetSharedVm
 *     MiInitializePageAccessLogging
 *     MiSufficientAvailablePages
 */

_SLIST_ENTRY **__fastcall MiAllocateAccessLog(__int64 a1)
{
  __int64 v2; // rbx
  SIZE_T v3; // rbx
  void *SharedVm; // rsi
  _SLIST_ENTRY *v5; // rdi
  PVOID Pool; // rax
  _SLIST_ENTRY **v7; // rdx
  _SLIST_ENTRY **result; // rax
  _SLIST_ENTRY *v9; // rcx

  v2 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174));
  if ( !(unsigned int)MiSufficientAvailablePages(v2, 0x420uLL)
    || *(__int64 *)(v2 + 17280) < 1056
    || (v3 = 4096LL, (unsigned __int64)(MiState[0] - qword_140C65548) < 0x800) )
  {
    v3 = 512LL;
  }
  SharedVm = MiGetSharedVm((_MMSUPPORT_FULL *)a1);
  v5 = (_SLIST_ENTRY *)*((_QWORD *)SharedVm + 5);
  if ( v5 && (v3 == 512 || v5->Next && v5->Next->Next) )
  {
    MiEmptyPageAccessLog(v5);
    v5 = 0LL;
    *((_QWORD *)SharedVm + 5) = 0LL;
  }
  do
  {
    Pool = MiAllocatePool(64LL, v3, 0x63416D4Du);
    if ( Pool )
    {
      *((_QWORD *)SharedVm + 5) = Pool;
      MiInitializePageAccessLogging(a1, (__int64)Pool, v3);
      result = v7;
      *v7 = v5;
      return result;
    }
    v9 = (_SLIST_ENTRY *)*((_QWORD *)SharedVm + 5);
    if ( v9 )
    {
      MiEmptyPageAccessLog(v9);
      v5 = 0LL;
      *((_QWORD *)SharedVm + 5) = 0LL;
    }
    v3 >>= 1;
  }
  while ( v3 >= 0x200 );
  return 0LL;
}
