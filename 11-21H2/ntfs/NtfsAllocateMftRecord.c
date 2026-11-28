/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C013DF2C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01796F4 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsReserveMftRecord @ 0x1C01A97CC (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01FC038 (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(_QWORD *a1, __int64 a2, int a3)
{
  int v6; // r9d
  int v8; // [rsp+28h] [rbp-B0h]
  size_t v9; // [rsp+40h] [rbp-98h]
  int v10[30]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+F8h] [rbp+20h]

  HIWORD(v11) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v10, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          v9,
          (__int64)v10) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      1508283,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703BBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1703BBu);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      1508283LL);
  }
  if ( (*(_DWORD *)(a2 + 5272) & 1) == 0 )
    NtfsReserveMftRecord((int)a1, a2, (int)v10);
  WORD2(v11) = 0;
  if ( a3 )
  {
    LODWORD(v11) = NtfsAllocateMftReservedRecord((int)a1);
    if ( !(_DWORD)v11 )
    {
      NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1508323, 0, v8);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDF001703E3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x1703E3u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1508323LL);
    }
  }
  else
  {
    LODWORD(v11) = NtfsAllocateRecord((int)a1, *(_QWORD *)(a2 + 48) + 576LL, (int)v10);
  }
  if ( *(_QWORD *)&v10[4] )
  {
    CcUnpinData(*(PVOID *)&v10[4]);
    *(_QWORD *)&v10[4] = 0LL;
  }
  if ( *(_QWORD *)&v10[10] )
  {
    CcUnpinData(*(PVOID *)&v10[10]);
    *(_QWORD *)&v10[10] = 0LL;
  }
  if ( *(_QWORD *)&v10[18] )
  {
    CcUnpinData(*(PVOID *)&v10[18]);
    *(_QWORD *)&v10[18] = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
  return v11;
}
