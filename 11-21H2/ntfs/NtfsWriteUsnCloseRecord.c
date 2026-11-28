/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C00FDC64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r12
  __int64 v6; // r9
  __int64 v7; // rdi
  _QWORD *v8; // r15
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rcx
  signed int v15; // edi
  unsigned int v16; // r8d
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v20; // r9
  int v21; // edi
  bool v22; // sf
  unsigned int v24; // r8d
  _QWORD v25[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v26 = 0LL;
  v25[0] = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v26, v25, (__int64)&v27, (__int64)&v28, 0)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123119u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v24 = 1192218;
    goto LABEL_68;
  }
  v7 = v26;
  if ( (*(_DWORD *)(v26 + 4) & 0x2000000) != 0 )
  {
    v21 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12311Fu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x123120u);
    return (unsigned int)v21;
  }
  if ( *(_DWORD *)(v5 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123129u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v24 = 1192234;
    goto LABEL_68;
  }
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    v8 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v9 = v27;
    v28 = v27;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v27 + 176), v27, 0);
    v10 = *(_DWORD *)(v9 + 496);
    if ( (v10 & 0x10000) != 0 )
    {
      v15 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 1192262;
      goto LABEL_24;
    }
    if ( (v10 & 0x40) != 0 || (v11 = v25[0], (*(_DWORD *)(v25[0] + 4LL) & 1) != 0) )
    {
      v15 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 1192273;
      goto LABEL_24;
    }
    v12 = *(_DWORD *)(v7 + 4);
    if ( (v12 & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
    {
      v15 = -1073741129;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 1192288;
      goto LABEL_24;
    }
    if ( (v12 & 0x80000) != 0 )
    {
      v13 = v28;
      v14 = *(_QWORD *)(*(_QWORD *)(v28 + 176) + 320LL);
      if ( !v14 )
        goto LABEL_13;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
      v17 = *(_QWORD *)(*(_QWORD *)(v13 + 176) + 320LL);
      v18 = *(_QWORD *)(v17 + 24) == 0LL;
      v19 = *(struct _ERESOURCE **)(v17 + 136);
      if ( v18 )
      {
        ExReleaseResourceLite(v19);
LABEL_13:
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v8, *(unsigned int *)(v5 + 8), 4u);
        }
        else if ( v8 != (_QWORD *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v15 = -1073741592;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123193u);
          LODWORD(v26) = -1073741592;
LABEL_36:
          NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v28 + 176));
          if ( v15 >= 0 )
            *(_QWORD *)(a2 + 56) = 8LL;
          v21 = v26;
          if ( NtfsStatusDebugFlags )
          {
            v22 = (int)v26 < 0;
            if ( !(_DWORD)v26 )
            {
LABEL_40:
              LOBYTE(v4) = !v22;
              LOBYTE(v20) = 1;
              NtfsExtendedCompleteRequestInternal(a1, a2, v21, v20, v4);
              return (unsigned int)v21;
            }
            if ( (_DWORD)v26 != 294
              && (unsigned int)(v26 - 298) > 1
              && (unsigned int)v26 < 0xFFFFFFED
              && (_DWORD)v26 != -1073741608
              && (_DWORD)v26 != -1073741802
              && (_DWORD)v26 != -1073741807
              && (unsigned int)(v26 + 2147483643) > 1
              && (_DWORD)v26 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v26, 0x1231DDu);
            }
          }
          v22 = v21 < 0;
          goto LABEL_40;
        }
        LODWORD(v26) = NtfsFlushUserStream(a1, v13, 0, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v26);
        NtfsPostUsnChangeWithOverrideOption(a1, v13, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 248) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v8 = *(_QWORD *)(v11 + 280);
        v15 = v26;
        goto LABEL_36;
      }
      ExReleaseResourceLite(v19);
      v15 = -1072103334;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1192312;
        goto LABEL_24;
      }
    }
    else
    {
      v15 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1192294;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
      }
    }
LABEL_25:
    LODWORD(v26) = v15;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123135u);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1192246;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v24);
  }
  return 3221225485LL;
}
