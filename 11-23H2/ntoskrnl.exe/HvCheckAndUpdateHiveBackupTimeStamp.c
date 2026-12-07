/*
 * XREFs of HvCheckAndUpdateHiveBackupTimeStamp
 * Callers:
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpMountPreloadedHives
 *     CmpRecoverFlushProtocolStateFromFiles
 *     HvpPerformLogFileRecovery
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMarkDirty
 *     KeBugCheckEx
 */

__int64 __fastcall HvCheckAndUpdateHiveBackupTimeStamp(ULONG_PTR BugCheckParameter2)
{
  __int64 CellMap; // rax
  __int64 v3; // rcx
  unsigned __int64 BinAddress; // rdi
  __int64 result; // rax
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  HvpGetBinContextInitialize(&v6);
  CellMap = HvpGetCellMap(BugCheckParameter2, 0);
  if ( !CellMap )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, 0LL, 0x13D2uLL);
  }
  BinAddress = HvpMapEntryGetBinAddress(v3, CellMap, &v6);
  if ( *(_QWORD *)(BinAddress + 20) == *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 12LL) )
  {
    return 0LL;
  }
  result = HvpMarkDirty(BugCheckParameter2, 0, 32, 0);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(BinAddress + 20) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 12LL);
    return 0LL;
  }
  return result;
}
