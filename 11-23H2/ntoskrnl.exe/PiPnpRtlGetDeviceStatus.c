/*
 * XREFs of PiPnpRtlGetDeviceStatus
 * Callers:
 *     <none>
 * Callees:
 *     PlugPlayGetDeviceStatus
 */

NTSTATUS __fastcall PiPnpRtlGetDeviceStatus(__int64 a1, __int128 *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, int a6)
{
  return PlugPlayGetDeviceStatus(a2, a3, a4, a5, a6);
}
