/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C0262770
 * Callers:
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)a1, a2, 47);
  NtfsCheckpointVolume(a1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)a1, a2, 46);
}
