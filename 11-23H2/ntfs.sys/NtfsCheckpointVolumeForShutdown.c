/*
 * XREFs of NtfsCheckpointVolumeForShutdown
 * Callers:
 *     NtfsShutdownVolume
 * Callees:
 *     NtfsAbortTransaction
 *     NtfsAcquireAllFiles
 *     NtfsCheckpointVolume
 *     NtfsFlushVolume
 *     NtfsReleaseAllFiles
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCheckpointVolumeForShutdown(char *Context1, __int64 a2)
{
  NtfsFlushVolume((__int64)Context1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
