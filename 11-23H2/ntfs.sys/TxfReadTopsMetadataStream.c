/*
 * XREFs of TxfReadTopsMetadataStream
 * Callers:
 *     TxfMakeRmLive
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfRedoZeroFlushTops
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfReadTopsMetadataStream(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        CLFS_LSN *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16)
{
  __int64 v18; // r9
  __int64 v19; // rcx
  PVOID v20; // rcx
  __int64 v21[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  a5 = 0LL;
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (int *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(unsigned int *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v21)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900330B80LL,
      v18,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B80LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330B80u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      3345280LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 176), (PVOID *)&a5, &v23, &Bcb, v21);
  v19 = a5;
  if ( a9 )
  {
    a9->Internal = *(ULONGLONG *)(a5 + 72);
  }
  if ( a10 )
  {
    *a10 = *(_QWORD *)(v19 + 64);
  }
  if ( a11 )
  {
    *a11 = *(_DWORD *)(v19 + 80);
  }
  if ( a12 )
  {
    *a12 = *(_DWORD *)(v19 + 84);
  }
  if ( a13 )
  {
    *a13 = *(_DWORD *)(v19 + 88);
  }
  if ( a14 )
  {
    *a14 = *(_WORD *)(v19 + 96);
  }
  if ( a15 )
  {
    *a15 = *(_WORD *)(v19 + 98);
  }
  if ( a16 )
  {
    *a16 = *(_DWORD *)(v19 + 24);
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v21);
}
