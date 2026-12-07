/*
 * XREFs of NtfsNotifyChangeDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireSharedVcb
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int v10; // r12d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  __int64 (__fastcall *v13)(); // rcx
  UCHAR MinorFunction; // al
  __int64 WatchTree; // [rsp+20h] [rbp-98h]
  bool v17; // [rsp+61h] [rbp-57h]
  char v18; // [rsp+62h] [rbp-56h]
  _BYTE CompletionFilter[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__cdecl *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  PoolWithTag = 0LL;
  *(_DWORD *)&CompletionFilter[8] = 0;
  TraverseCallback = 0LL;
  v18 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_QWORD *)CompletionFilter = CurrentStackLocation->Parameters.Create.Options;
  v10 = CurrentStackLocation->Flags & 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000056, 0xD0A74u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000056, 0LL, 0LL, 854644LL);
  }
  v17 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 496) & 4) == 0 && v10 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'dFtN');
      *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__cdecl *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C00A877E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u) )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating((__int64)KeGetCurrentThread())
          || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = *(_SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
          if ( !*(_QWORD *)&CompletionFilter[4] )
          {
            PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         'dFtN');
            *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
          {
            ClientToken = PoolWithTag->PrimaryToken;
          }
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = (__int64 (__fastcall *)())TraverseCallback;
          if ( !IsAdmin )
          {
            v13 = NtfsNotifyTraverseCheckEx;
          }
          TraverseCallback = (BOOLEAN (__cdecl *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))v13;
        }
        else
        {
          PoolWithTag = *(_SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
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
    _InterlockedIncrement((volatile signed __int32 *)((v17 ? 4 : 0) + a3 + 2436));
    v18 = 1;
    PoolWithTag = *(_SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( v17 )
  {
    if ( MinorFunction == 3 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0xD0AD8u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000BB, 0LL, 0LL, 854744LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      v10,
      0,
      *(ULONG *)CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 176),
      0LL);
  }
  else
  {
    if ( MinorFunction == 3 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1 > 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000003, 0xD0AF1u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000003, 0LL, 0LL, 854769LL);
    }
    LODWORD(WatchTree) = *(_DWORD *)CompletionFilter;
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 752,
      a4 + 736,
      (__int64)FsContext,
      v10,
      WatchTree,
      (__int64)a2,
      (__int64)TraverseCallback,
      (__int64)PoolWithTag,
      (__int64)TxfIsoReportChangeFilter);
  }
  if ( v18 )
  {
    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x800000u);
  }
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
