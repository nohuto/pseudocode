/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C00E614C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r9
  __int64 v6; // r15
  _QWORD *v7; // r14
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r13
  int v11; // eax
  __int64 v12; // rcx
  signed int v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // ebx
  unsigned int v20; // r8d
  _QWORD v21[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v22 = 0LL;
  v21[0] = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v22, v21, (__int64)&v23, (__int64)&v24, 0)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230C4u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1192133;
    goto LABEL_67;
  }
  v6 = v22;
  if ( (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 )
  {
    v18 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1230CAu);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1230CBu);
    return v18;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230D4u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1192149;
    goto LABEL_67;
  }
  if ( !v24 || (*(_DWORD *)(v24 + 4) & 0x2000) == 0 )
  {
    v7 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v8 = v23;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v23 + 176), v23, 0);
    v9 = *(_DWORD *)(v8 + 496);
    if ( (v9 & 0x10000) != 0 )
    {
      v13 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v14 = 1192177;
      goto LABEL_24;
    }
    if ( (v9 & 0x40) != 0 || (v10 = v21[0], (*(_DWORD *)(v21[0] + 4LL) & 1) != 0) )
    {
      v13 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v14 = 1192188;
      goto LABEL_24;
    }
    v11 = *(_DWORD *)(v6 + 4);
    if ( (v11 & 0x100000) != 0 || *(int *)(v6 + 24) < 0 )
    {
      v13 = -1073741129;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v14 = 1192203;
      goto LABEL_24;
    }
    if ( (v11 & 0x80000) != 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL);
      if ( !v12 )
      {
LABEL_13:
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v7, *(unsigned int *)(v4 + 8), 4u);
        }
        else if ( v7 != (_QWORD *)(((unsigned __int64)v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v13 = -1073741592;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12313Eu);
          LODWORD(v22) = -1073741592;
          goto LABEL_36;
        }
        LODWORD(v22) = NtfsFlushUserStream(a1, v23, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v22);
        NtfsPostUsnChangeWithOverrideOption(a1, v23, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v7 = *(_QWORD *)(v10 + 280);
        v13 = v22;
LABEL_36:
        NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v23 + 176));
        if ( v13 >= 0 )
          *(_QWORD *)(a2 + 56) = 8LL;
        v18 = v22;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v22
          && (_DWORD)v22 != 294
          && (unsigned int)(v22 - 298) > 1
          && (unsigned int)v22 < 0xFFFFFFED
          && (_DWORD)v22 != -1073741608
          && (_DWORD)v22 != -1073741802
          && (_DWORD)v22 != -1073741807
          && (unsigned int)(v22 + 2147483643) > 1
          && (_DWORD)v22 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v22, 0x123188u);
        }
        LOBYTE(v17) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v18, v17, (v18 & 0x80000000) == 0);
        return v18;
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v15 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL);
      v16 = *(struct _ERESOURCE **)(v15 + 136);
      if ( !*(_QWORD *)(v15 + 24) )
      {
        ExReleaseResourceLite(v16);
        goto LABEL_13;
      }
      ExReleaseResourceLite(v16);
      v13 = -1072103334;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1192227;
        goto LABEL_24;
      }
    }
    else
    {
      v13 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1192209;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
LABEL_25:
    LODWORD(v22) = v13;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230E0u);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 1192161;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
  }
  return 3221225485LL;
}
