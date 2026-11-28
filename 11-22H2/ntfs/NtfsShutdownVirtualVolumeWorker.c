/*
 * XREFs of NtfsShutdownVirtualVolumeWorker @ 0x1C026B300
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 */

__int64 __fastcall NtfsShutdownVirtualVolumeWorker(void *a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    return NtfsShutdownVolume(a1);
  return result;
}
