/*
 * XREFs of TxfReadTopsMetadataStream @ 0x1C01923A4
 * Callers:
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019210C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfRedoZeroFlushTops @ 0x1C0288874 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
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
  _QWORD *v19; // rcx
  PVOID v20; // rcx
  size_t v21; // [rsp+40h] [rbp-78h]
  _QWORD v22[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v24; // [rsp+D8h] [rbp+20h] BYREF

  memset(v22, 0, 0x58uLL);
  a5 = 0LL;
  Bcb = 0LL;
  LODWORD(v21) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          v21,
          (__int64)v22)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3345266, v18, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B72LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330B72u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 3345266LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 176), (PVOID *)&a5, &v24, &Bcb, v22);
  v19 = a5;
  if ( a9 )
    *a9 = a5[9];
  if ( a10 )
    *a10 = v19[8];
  if ( a11 )
    *a11 = *((_DWORD *)v19 + 20);
  if ( a12 )
    *a12 = *((_DWORD *)v19 + 21);
  if ( a13 )
    *a13 = *((_DWORD *)v19 + 22);
  if ( a14 )
    *a14 = *((_WORD *)v19 + 48);
  if ( a15 )
    *a15 = *((_WORD *)v19 + 49);
  if ( a16 )
    *a16 = *((_DWORD *)v19 + 6);
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v22);
}
