/*
 * XREFs of NtfsShutdownVolumeWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume
 */

void __fastcall NtfsShutdownVolumeWorker(_LIST_ENTRY *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
