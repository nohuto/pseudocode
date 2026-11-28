/*
 * XREFs of TxfReadTopsMetadataStream @ 0x1C019D5D4
 * Callers:
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019AD54 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295F60 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16)
{
  int v18; // r9d
  __int64 v19; // rcx
  PVOID v20; // rcx
  _QWORD v21[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  a5 = 0LL;
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v21)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3345267, v18, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B73LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330B73u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 3345267LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 176), &a5, &v23, &Bcb, v21);
  v19 = a5;
  if ( a9 )
    *a9 = *(_QWORD *)(a5 + 72);
  if ( a10 )
    *a10 = *(_QWORD *)(v19 + 64);
  if ( a11 )
    *a11 = *(_DWORD *)(v19 + 80);
  if ( a12 )
    *a12 = *(_DWORD *)(v19 + 84);
  if ( a13 )
    *a13 = *(_DWORD *)(v19 + 88);
  if ( a14 )
    *a14 = *(_WORD *)(v19 + 96);
  if ( a15 )
    *a15 = *(_WORD *)(v19 + 98);
  if ( a16 )
    *a16 = *(_DWORD *)(v19 + 24);
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v21);
}
