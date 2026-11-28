/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C000EDF0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsAddScbToFspClose @ 0x1C00E2B80 (NtfsAddScbToFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B54 (NtfsOpenSystemFile.c)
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
