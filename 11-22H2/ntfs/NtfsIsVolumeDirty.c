/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C018954C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  _DWORD *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // r15
  struct _ERESOURCE *v10; // r12
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // esi
  unsigned int v18; // r8d
  __int64 v19; // r9
  __int64 v20; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v21[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF
  __int64 v23; // [rsp+110h] [rbp+18h] BYREF
  __int64 v24; // [rsp+118h] [rbp+20h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(v21, 0, 0x58uLL);
  v5 = *((_QWORD *)a2 + 23);
  v6 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v6 )
  {
    v16 = *((_QWORD *)a2 + 1);
    if ( !v16 )
    {
      v17 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x122610u);
      LOBYTE(v4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1189393;
      goto LABEL_39;
    }
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v6 = *(_DWORD **)(v16 + 24);
    else
      v6 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v6 )
    {
      v17 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12260Au);
      LOBYTE(v4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1189387;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v5 + 8) < 4u )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12261Bu);
    LOBYTE(v4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189404;
    goto LABEL_39;
  }
  *v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v22,
                       &v20,
                       (__int64)&v23,
                       (__int64)&v24,
                       0) != 4 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12262Au);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189419;
    goto LABEL_39;
  }
  v8 = v23;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v23 + 176), v23, 0);
  if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12263Bu);
    LOBYTE(v19) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189436;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  v9 = v22;
  v10 = (struct _ERESOURCE *)(v22 + 6880);
  ExAcquireResourceSharedLite((PERESOURCE)(v22 + 6880), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 192) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 176LL) + 8LL),
          0x70u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1189464,
      v11,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 176LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 176LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10600122658LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x122658u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v22 + 192) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v22 + 192) + 176LL),
      1189464LL);
  }
  v12 = v21[0] + *(unsigned __int16 *)(v21[0] + 20LL);
  if ( (*(_DWORD *)(v9 + 6988) & 7) != 0 )
    *v6 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v6 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite(v10);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  NtfsCleanupAttributeContext(v13, v21);
  LOBYTE(v14) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v14, 1);
  return 0LL;
}
