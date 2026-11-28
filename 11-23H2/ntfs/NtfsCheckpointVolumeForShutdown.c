/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C026A408
 * Callers:
 *     NtfsShutdownVolume @ 0x1C026B124 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0183778 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0186590 (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *Context1, __int64 a2)
{
  NtfsFlushVolume((__int64)Context1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
