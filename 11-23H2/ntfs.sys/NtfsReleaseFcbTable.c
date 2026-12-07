/*
 * XREFs of NtfsReleaseFcbTable
 * Callers:
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsConstructFilePath
 *     NtfsCreateFcb
 *     NtfsDeleteFcb
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsTeardownFromLcb
 *     TxfFlushAndInvalidateExistingStructures
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFcbTable(__int64 a1, __int64 a2)
{
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
