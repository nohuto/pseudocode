/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C01550B4
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0031364 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsConstructFilePath @ 0x1C0056BA8 (NtfsConstructFilePath.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 656, 0LL);
}
