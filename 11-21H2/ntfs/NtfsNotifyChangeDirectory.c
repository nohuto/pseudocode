/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C0153798
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00EB0B0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, unsigned int *FsContext)
{
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r12
  __int64 v9; // r14
  unsigned int v10; // edi
  bool v11; // si
  unsigned int *v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rcx
  char v16; // [rsp+61h] [rbp-57h]
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // [rsp+68h] [rbp-50h]
  BOOLEAN (__stdcall *v18)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+C0h] [rbp+8h]

  PoolWithTag = 0LL;
  TraverseCallback = 0LL;
  v18 = 0LL;
  v16 = 0;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  v10 = *(_BYTE *)(v9 + 2) & 1;
  if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    v10 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 0xD0A8Fu);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854671LL);
  }
  v11 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  v12 = FsContext;
  v13 = FsContext[1];
  if ( (v13 & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      SeCaptureSubjectContext(PoolWithTag);
      v12 = FsContext;
      v13 = FsContext[1];
    }
    TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
    v18 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
  }
  if ( (v13 & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v11 ? 2424LL : 2420LL) + a3));
    v16 = 1;
    TraverseCallback = v18;
  }
  if ( v11 )
  {
    if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0xD0AC8u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854728LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      v12,
      0LL,
      v10 & 1,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 176),
      0LL);
  }
  else
  {
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 752,
      a4 + 736,
      v12,
      v10,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v16 )
    SetFlagInterlocked(FsContext + 1, 0x800000u);
  NtfsReleaseVcb(v14, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
