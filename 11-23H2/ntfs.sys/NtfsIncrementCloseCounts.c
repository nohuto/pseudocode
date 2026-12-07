/*
 * XREFs of NtfsIncrementCloseCounts
 * Callers:
 *     NtfsAddScbToFspClose
 *     NtfsCommonCreate
 *     NtfsCreateInternalAttributeStream
 *     NtfsMountVolume
 *     NtfsOpenAttribute
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsRepairObjectId
 *     NtfsReportDirNotify
 *     NtfsWalkUpTree
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfResetRm
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // r10
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a2 + 184);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 204)) >= 2 && (*(_DWORD *)(a2 + 192) & 0x10000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), 0x10000000u);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 24LL));
  _InterlockedIncrement(v4 + 65);
  if ( a3 )
  {
    _InterlockedIncrement(v4 + 67);
  }
  if ( a4 )
  {
    _InterlockedIncrement(v4 + 66);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 4) != 0 )
  {
    _InterlockedIncrement(v4 + 70);
  }
  result = *(unsigned int *)(a2 + 192);
  if ( (result & 0x200000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFDFFFFF);
  }
  return result;
}
