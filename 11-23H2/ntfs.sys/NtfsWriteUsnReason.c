/*
 * XREFs of NtfsWriteUsnReason
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, _IRP *a2)
{
  signed int v4; // ebx
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v7; // r15
  unsigned int v8; // ebx
  _IRP *MasterIrp; // r12
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _ERESOURCE *v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+48h] [rbp-40h] BYREF
  signed int v21; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  v23 = 0LL;
  v20[0] = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         (__int64)CurrentStackLocation->FileObject,
                         (__int64)&v23,
                         v20,
                         (__int64)&v22,
                         (__int64)&v19,
                         0)
       - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1231D9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192410;
      goto LABEL_38;
    }
    v7 = v23;
    if ( (*(_DWORD *)(v23 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1231DFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1231E0u);
      }
      return v8;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1231E9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192426;
      goto LABEL_38;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1231F3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192436;
      goto LABEL_38;
    }
    if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1231FDu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192446;
      goto LABEL_38;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( !*(_DWORD *)(&MasterIrp->Size + 1) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123209u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192458;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v11 = v22;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v22 + 176), v22, 0);
    v12 = *(_DWORD *)(v11 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192476;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
      }
    }
    else
    {
      if ( (v12 & 0x40) != 0 || (v14 = v20[0], (*(_DWORD *)(v20[0] + 4LL) & 1) != 0) )
      {
        v4 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1192487;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v15 = *(_DWORD *)(v7 + 4);
      if ( (v15 & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
      {
        v4 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1192498;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      if ( (v15 & 0x80000) != 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 328LL);
        if ( v16 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 328LL);
          v18 = *(_ERESOURCE **)(v17 + 136);
          if ( *(_QWORD *)(v17 + 24) )
          {
            ExReleaseResourceLite(v18);
            v4 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 1192522;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          ExReleaseResourceLite(v18);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v22, *(_DWORD *)(&MasterIrp->Size + 1) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 232) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        *(_QWORD *)a2->AssociatedIrp.MasterIrp = *(_QWORD *)(v14 + 288);
        goto LABEL_65;
      }
      v4 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192504;
        goto LABEL_63;
      }
    }
LABEL_64:
    v21 = v4;
LABEL_65:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v22 + 176));
    if ( v4 >= 0 )
    {
      a2->IoStatus.Information = 8LL;
    }
    if ( NtfsStatusDebugFlags && v21 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x123288u);
    }
    v8 = v21;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0LL, v21 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1231C5u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225485LL;
  }
  v5 = 1192390;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
  return 3221225485LL;
}
