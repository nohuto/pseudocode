/*
 * XREFs of NtfsWriteUsnCloseRecord
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsMapUserBuffer
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v5; // r15
  _QWORD *v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  signed int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  _ERESOURCE *v15; // rcx
  unsigned int v16; // ebx
  unsigned int v18; // r8d
  _QWORD v19[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v19[0] = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v20,
                       v19,
                       (__int64)&v21,
                       (__int64)&v22,
                       0)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230C4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1192133;
    goto LABEL_67;
  }
  v5 = v20;
  if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
  {
    v16 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1230CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1230CBu);
    }
    return v16;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1192149;
    goto LABEL_67;
  }
  if ( !v22 || (*(_DWORD *)(v22 + 4) & 0x2000) == 0 )
  {
    v6 = NtfsMapUserBuffer((__int64)a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v7 = v21;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v21 + 176), v21, 0);
    v8 = *(_DWORD *)(v7 + 496);
    if ( (v8 & 0x10000) != 0 )
    {
      v12 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_25;
      }
      v13 = 1192177;
      goto LABEL_24;
    }
    if ( (v8 & 0x40) != 0 || (v9 = v19[0], (*(_DWORD *)(v19[0] + 4LL) & 1) != 0) )
    {
      v12 = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_25;
      }
      v13 = 1192188;
      goto LABEL_24;
    }
    v10 = *(_DWORD *)(v5 + 4);
    if ( (v10 & 0x100000) != 0 || *(int *)(v5 + 24) < 0 )
    {
      v12 = -1073741129;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_25;
      }
      v13 = 1192203;
      goto LABEL_24;
    }
    if ( (v10 & 0x80000) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 328LL);
      if ( !v11 )
      {
LABEL_13:
        if ( a2->RequestorMode )
        {
          ProbeForWrite(v6, CurrentStackLocation->Parameters.Read.Length, 4u);
        }
        else if ( v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v12 = -1073741592;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12313Eu);
          }
          LODWORD(v20) = -1073741592;
          goto LABEL_36;
        }
        LODWORD(v20) = NtfsFlushUserStream(a1, v21, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v20);
        NtfsPostUsnChangeWithOverrideOption(a1, v21, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v6 = *(_QWORD *)(v9 + 288);
        v12 = v20;
LABEL_36:
        NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v21 + 176));
        if ( v12 >= 0 )
        {
          a2->IoStatus.Information = 8LL;
        }
        v16 = v20;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v20
          && (_DWORD)v20 != 294
          && (unsigned int)(v20 - 298) > 1
          && (unsigned int)v20 < 0xFFFFFFED
          && (_DWORD)v20 != -1073741608
          && (_DWORD)v20 != -1073741802
          && (_DWORD)v20 != -1073741807
          && (unsigned int)(v20 + 2147483643) > 1
          && (_DWORD)v20 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x123188u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v16, a2 != 0LL, (v16 & 0x80000000) == 0);
        return v16;
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
      v14 = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 328LL);
      v15 = *(_ERESOURCE **)(v14 + 136);
      if ( !*(_QWORD *)(v14 + 24) )
      {
        ExReleaseResourceLite(v15);
        goto LABEL_13;
      }
      ExReleaseResourceLite(v15);
      v12 = -1072103334;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192227;
        goto LABEL_24;
      }
    }
    else
    {
      v12 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192209;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
LABEL_25:
    LODWORD(v20) = v12;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230E0u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1192161;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
  }
  return 3221225485LL;
}
