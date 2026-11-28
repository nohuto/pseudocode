/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C0179124
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C500 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002F358 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsConstructFilePath @ 0x1C0058EEC (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 656, 0LL);
}
