/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1C0247A60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C015D3D8 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 96), 1);
}
