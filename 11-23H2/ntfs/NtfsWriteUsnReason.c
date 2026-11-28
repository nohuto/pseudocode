/*
 * XREFs of NtfsWriteUsnReason @ 0x1C0249B10
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int v6; // ebx
  unsigned int v7; // r8d
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int v11; // ebx
  __int64 v13; // r12
  __int64 v14; // r14
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v24[8]; // [rsp+48h] [rbp-40h] BYREF
  signed int v25; // [rsp+98h] [rbp+10h]
  __int64 v26; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  v25 = 0;
  v27 = 0LL;
  v24[0] = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v8 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v8 + 48),
                         (__int64)&v27,
                         v24,
                         (__int64)&v26,
                         (__int64)&v23,
                         0)
       - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231D9u);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192410;
      goto LABEL_38;
    }
    v10 = v27;
    if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1231DFu);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1231E0u);
      return v11;
    }
    if ( *(_DWORD *)(v8 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231E9u);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192426;
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v8 + 8) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231F3u);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192436;
      goto LABEL_38;
    }
    if ( v23 && (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231FDu);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192446;
      goto LABEL_38;
    }
    v13 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v13 + 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123209u);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192458;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v26;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v26 + 176), v26, 0);
    v15 = *(_DWORD *)(v14 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1192476;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v16);
      }
    }
    else
    {
      if ( (v15 & 0x40) != 0 || (v17 = v24[0], (*(_DWORD *)(v24[0] + 4LL) & 1) != 0) )
      {
        v6 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1192487;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v18 = *(_DWORD *)(v10 + 4);
      if ( (v18 & 0x100000) != 0 || *(int *)(v10 + 24) < 0 )
      {
        v6 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1192498;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      if ( (v18 & 0x80000) != 0 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL);
        if ( v19 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
          v20 = *(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL);
          v21 = *(struct _ERESOURCE **)(v20 + 136);
          if ( *(_QWORD *)(v20 + 24) )
          {
            ExReleaseResourceLite(v21);
            v6 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v16 = 1192522;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          ExReleaseResourceLite(v21);
        }
        if ( (*(_DWORD *)(v13 + 4) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v26, *(_DWORD *)(v13 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 232) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        **(_QWORD **)(a2 + 24) = *(_QWORD *)(v17 + 280);
        goto LABEL_65;
      }
      v6 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1192504;
        goto LABEL_63;
      }
    }
LABEL_64:
    v25 = v6;
LABEL_65:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v26 + 176));
    if ( v6 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v25 )
      NtfsStatusTraceAndDebugInternal(a1, v25, 0x123288u);
    v11 = v25;
    LOBYTE(v22) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v25, v22, v25 >= 0);
    return v11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231C5u);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v7 = 1192390;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
  return 3221225485LL;
}
