/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C0166B70
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00F8530 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  __int64 v9; // r13
  unsigned int WatchTree; // r12d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  BOOLEAN (__stdcall *v13)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rcx
  char v14; // al
  bool v16; // [rsp+61h] [rbp-57h]
  char v17; // [rsp+62h] [rbp-56h]
  _BYTE CompletionFilter[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  PoolWithTag = 0LL;
  *(_DWORD *)&CompletionFilter[8] = 0;
  TraverseCallback = 0LL;
  v17 = 0;
  v9 = *((_QWORD *)a2 + 23);
  *(_QWORD *)CompletionFilter = *(unsigned int *)(v9 + 16);
  WatchTree = *(_BYTE *)(v9 + 2) & 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 0xD0A9Du);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854685LL);
  }
  v16 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 496) & 4) == 0 && WatchTree )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C00A877E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u) )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
          if ( !*(_QWORD *)&CompletionFilter[4] )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x6446744Eu);
            *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = TraverseCallback;
          if ( !IsAdmin )
            v13 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheckEx;
          TraverseCallback = v13;
        }
        else
        {
          PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        *(_QWORD *)&CompletionFilter[4] = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v16 ? 4 : 0) + a3 + 2436));
    v17 = 1;
    PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
  }
  v14 = *(_BYTE *)(v9 + 1);
  if ( v16 )
  {
    if ( v14 == 3 && *(_DWORD *)(v9 + 24) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0xD0B01u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854785LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      WatchTree,
      0,
      *(ULONG *)CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 176),
      0LL);
  }
  else
  {
    if ( v14 == 3 && (unsigned int)(*(_DWORD *)(v9 + 24) - 1) > 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000003, 0xD0B1Au);
      NtfsRaiseStatusInternal(a1, -1073741821, 0, 0, 854810LL);
    }
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 752,
      a4 + 736,
      FsContext,
      WatchTree,
      *(_DWORD *)CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v17 )
    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x800000u);
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
