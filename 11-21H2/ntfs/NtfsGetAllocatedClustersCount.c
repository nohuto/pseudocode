/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C010BA60
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C001E530 (NtfsGetNextNtfsMcbEntry.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  signed int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  LONGLONG v17; // rsi
  int v18; // r9d
  size_t v20; // [rsp+40h] [rbp-128h]
  char v21; // [rsp+50h] [rbp-118h]
  char v22; // [rsp+51h] [rbp-117h]
  char v23; // [rsp+52h] [rbp-116h]
  unsigned int v24; // [rsp+54h] [rbp-114h]
  LONGLONG v25; // [rsp+58h] [rbp-110h] BYREF
  LONGLONG v26; // [rsp+60h] [rbp-108h] BYREF
  LONGLONG v27; // [rsp+68h] [rbp-100h]
  LONGLONG v28; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-E8h]
  __int64 v31; // [rsp+88h] [rbp-E0h]
  int v32[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+98h] [rbp-D0h]
  __int64 v34; // [rsp+A0h] [rbp-C8h]
  __int64 v35; // [rsp+A8h] [rbp-C0h]
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  LONGLONG v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38; // [rsp+C0h] [rbp-A8h]
  __int64 v39; // [rsp+C8h] [rbp-A0h]
  __int64 v40[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v41; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v42; // [rsp+180h] [rbp+18h]
  _QWORD *v43; // [rsp+188h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v22 = 0;
  v21 = 0;
  v28 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v32 = 0LL;
  v41 = 0;
  v29 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  memset(v40, 0, 0x58uLL);
  v23 = 0;
  v9 = *(_QWORD *)(a2 + 176);
  v34 = v9;
  v35 = v9;
  v36 = *(_QWORD *)(a2 + 184);
  v10 = v36;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v36 + 2160)) )
  {
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v36, v12);
    v22 = 1;
  }
  if ( (*(_DWORD *)(v36 + 4) & 1) == 0 )
  {
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B1u);
    goto LABEL_25;
  }
  NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
  v21 = 1;
  v13 = *(_DWORD *)(a2 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v14 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x126C0u);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 75456LL);
  }
  v15 = *(_DWORD *)(a2 + 192);
  if ( (v15 & 0x20) == 0 )
  {
    v23 = 1;
    LODWORD(v20) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            v20,
            (__int64)v40) )
    {
      if ( *(_DWORD *)(a2 + 248) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75500, v18, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A9000126ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x126ECu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 75500LL);
      }
      goto LABEL_24;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v40[0]);
    v15 = *(_DWORD *)(a2 + 192);
  }
  if ( (v15 & 8) != 0
    || (LOBYTE(v11) = *(_BYTE *)(v36 + 488), v16 = (*(__int64 *)(a2 + 24) >> v11) - 1, v16 < 0)
    || (NtfsPreloadAllocationInternal(a1, a2, 0, 0, v16, 0LL),
        v33 = a2 + 384,
        !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v32, &v26, &v25, &v29, &v41)) )
  {
LABEL_24:
    v14 = -1073741807;
LABEL_25:
    v24 = v14;
    goto LABEL_37;
  }
  v28 = *(_QWORD *)v32 - v25;
  while ( 1 )
  {
    v17 = v27;
    if ( v26 >= 0 )
    {
      v17 = v25 + v27;
      v27 = v17;
      v37 = v17;
      v38 = ++v30;
    }
    v39 = ++v31;
    if ( !NtfsGetNextNtfsMcbEntry(v33, &v29, ++v41, &v28, &v26, &v25) )
    {
      v41 = 0;
      if ( !NtfsGetNextNtfsMcbEntry(v33, &v29, 0xFFFFFFFF, &v28, &v26, &v25) )
        break;
    }
  }
  v41 = -1;
  if ( a3 )
    *a3 = v17;
  if ( a4 )
    *a4 = v30;
  if ( a5 )
  {
    v11 = v31;
    *a5 = v31;
  }
LABEL_37:
  if ( v21 )
    NtfsReleaseFcbEx(a1, v34, 0);
  if ( v22 )
    NtfsReleaseVcb(v11, v10);
  if ( v23 )
    NtfsCleanupAttributeContext(v11, v40);
  if ( v14 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v24
    && v24 != 294
    && v24 != -1073741807
    && v24 - 298 > 1
    && v24 + 2147483643 > 1
    && v24 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v24, 0x127B1u);
  }
  return v24;
}
