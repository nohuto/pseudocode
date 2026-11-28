/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C0009780
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00571B0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // r10
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a2 + 184);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 204)) >= 2 && (*(_DWORD *)(a2 + 192) & 0x10000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 24LL));
  _InterlockedIncrement(v4 + 65);
  if ( a3 )
    _InterlockedIncrement(v4 + 67);
  if ( a4 )
    _InterlockedIncrement(v4 + 66);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 4) != 0 )
    _InterlockedIncrement(v4 + 70);
  result = *(unsigned int *)(a2 + 192);
  if ( (result & 0x200000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFDFFFFF);
  return result;
}
