/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0187B7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  _DWORD *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r15
  struct _ERESOURCE *v9; // r14
  struct _ERESOURCE *v10; // r12
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // edi
  unsigned int v18; // r8d
  __int64 v19; // r9
  size_t v20; // [rsp+40h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v22[19]; // [rsp+60h] [rbp-98h] BYREF
  struct _ERESOURCE *v23; // [rsp+108h] [rbp+10h] BYREF
  __int64 v24; // [rsp+110h] [rbp+18h] BYREF
  __int64 v25; // [rsp+118h] [rbp+20h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v22, 0, 0x58uLL);
  v5 = a2[23];
  v6 = (_DWORD *)a2[3];
  if ( !v6 )
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v17 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x122665u);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1189478;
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12265Fu);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1189472;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v5 + 8) < 4u )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122670u);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189489;
    goto LABEL_39;
  }
  *v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v23,
                       &v21,
                       (__int64)&v24,
                       (__int64)&v25,
                       0) != 4 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12267Fu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189504;
    goto LABEL_39;
  }
  v8 = v24;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v24 + 176), v24, 0);
  if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122690u);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1189521;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  v9 = v23;
  v10 = v23 + 66;
  ExAcquireResourceSharedLite(v23 + 66, 1u);
  LODWORD(v20) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(v9[1].CreatorBackTraceIndex + 176),
          (_DWORD *)(*(_QWORD *)(v9[1].CreatorBackTraceIndex + 176) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          v20,
          (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1189549,
      v11,
      *(_QWORD *)(v9[1].CreatorBackTraceIndex + 176) + 8LL,
      *(_QWORD *)(v9[1].CreatorBackTraceIndex + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001226ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1226ADu);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(v9[1].CreatorBackTraceIndex + 176) + 8,
      *(_QWORD *)(v9[1].CreatorBackTraceIndex + 176),
      1189549LL);
  }
  v12 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
  if ( (HIDWORD(v9[67].SystemResourcesList.Flink) & 7) != 0 )
    *v6 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v6 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite(v10);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  NtfsCleanupAttributeContext(v13, v22);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v14, 1);
  return 0LL;
}
