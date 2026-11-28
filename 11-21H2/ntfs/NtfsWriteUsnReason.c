/*
 * XREFs of NtfsWriteUsnReason @ 0x1C0240914
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int v11; // edi
  __int64 v13; // r12
  __int64 v14; // r14
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // zf
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v25[8]; // [rsp+48h] [rbp-40h] BYREF
  signed int v26; // [rsp+98h] [rbp+10h]
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  v26 = 0;
  v28 = 0LL;
  v25[0] = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v8 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v8 + 48),
                         (__int64)&v28,
                         v25,
                         (__int64)&v27,
                         (__int64)&v24,
                         0)
       - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12322Eu);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192495;
      goto LABEL_38;
    }
    v10 = v28;
    if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123234u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x123235u);
      return v11;
    }
    if ( *(_DWORD *)(v8 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12323Eu);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192511;
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v8 + 8) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123248u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192521;
      goto LABEL_38;
    }
    if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123252u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192531;
      goto LABEL_38;
    }
    v13 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v13 + 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12325Eu);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1192543;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v27;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v27 + 176), v27, 0);
    v15 = *(_DWORD *)(v14 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1192561;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v16);
      }
    }
    else
    {
      if ( (v15 & 0x40) != 0 || (v17 = v25[0], (*(_DWORD *)(v25[0] + 4LL) & 1) != 0) )
      {
        v6 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1192572;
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
          v16 = 1192583;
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
          v21 = *(_QWORD *)(v20 + 24) == 0LL;
          v22 = *(struct _ERESOURCE **)(v20 + 136);
          if ( !v21 )
          {
            ExReleaseResourceLite(v22);
            v6 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v16 = 1192607;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          ExReleaseResourceLite(v22);
        }
        if ( (*(_DWORD *)(v13 + 4) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v14, *(_DWORD *)(v13 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 248) )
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
        v16 = 1192589;
        goto LABEL_63;
      }
    }
LABEL_64:
    v26 = v6;
LABEL_65:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v14 + 176));
    if ( v6 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v26 )
      NtfsStatusTraceAndDebugInternal(a1, v26, 0x1232DDu);
    v11 = v26;
    LOBYTE(v23) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v26, v23, v26 >= 0);
    return v11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12321Au);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v7 = 1192475;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
  return 3221225485LL;
}
