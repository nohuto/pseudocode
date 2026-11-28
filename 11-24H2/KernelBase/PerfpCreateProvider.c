/*
 * XREFs of PerfpCreateProvider @ 0x18009ABE8
 * Callers:
 *     PerfStartProviderEx @ 0x18009AAF0 (PerfStartProviderEx.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpCreateProvider(_QWORD *a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64); // r8
  __int64 v8; // rdx
  BOOL (__stdcall *v9)(LPWCH); // rax
  __int64 v10; // rax
  _QWORD *TableContext; // rbx
  _QWORD *v12; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  if ( a3 && (v7 = (__int64 (__fastcall *)(__int64))a3[2]) != 0LL )
  {
    v9 = (BOOL (__stdcall *)(LPWCH))a3[3];
    v8 = a3[4];
  }
  else
  {
    v7 = PerfpAllocate;
    v8 = 0LL;
    v9 = FreeEnvironmentStringsW;
  }
  *((_QWORD *)&v14 + 1) = v9;
  v15 = v8;
  *(_QWORD *)&v14 = v7;
  v10 = v7(184LL);
  TableContext = (_QWORD *)v10;
  if ( !v10 )
    return 14LL;
  *(_OWORD *)(v10 + 16) = *a2;
  *(_OWORD *)(v10 + 32) = v14;
  *(_QWORD *)(v10 + 48) = v15;
  if ( a3 )
    v3 = a3[1];
  *(_QWORD *)(v10 + 56) = v3;
  RtlInitializeSRWLock((PRTL_SRWLOCK)(v10 + 64));
  RtlInitializeSRWLock((PRTL_SRWLOCK)TableContext + 9);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 10),
    PerfpCompareCounterSets,
    PerfpAllocateMemory,
    PerfpFreeMemory,
    TableContext);
  RtlAcquireSRWLockExclusive(&PerfProviderLock);
  v12 = off_1803ADF10;
  if ( *off_1803ADF10 != (_UNKNOWN *)&PerfProviderList )
    __fastfail(3u);
  *TableContext = &PerfProviderList;
  TableContext[1] = v12;
  *v12 = TableContext;
  off_1803ADF10 = (_UNKNOWN **)TableContext;
  RtlReleaseSRWLockExclusive(&PerfProviderLock);
  result = 0LL;
  *a1 = TableContext;
  return result;
}
