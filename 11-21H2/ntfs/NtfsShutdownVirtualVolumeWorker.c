/*
 * XREFs of NtfsShutdownVirtualVolumeWorker @ 0x1C0263050
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 */

__int64 __fastcall NtfsShutdownVirtualVolumeWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
  {
    LOBYTE(a3) = 1;
    return NtfsShutdownVolume(a1, a2, a3);
  }
  return result;
}
