/*
 * XREFs of TxfScanForHighestTxfFileId @ 0x1C019C2EC
 * Callers:
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfRollforwardUndo @ 0x1C01BE430 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C44C (NtfsFindHighestIndexEntry.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C028101C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall TxfScanForHighestTxfFileId(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+48h] [rbp-30h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  *(_QWORD *)&v5 = 0LL;
  v6 = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_QWORD *)(a2 + 80));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), 0);
  return 0LL;
}
