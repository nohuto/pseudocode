/*
 * XREFs of ClusterResourceEnum @ 0x180156EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterResourceEnum(
        HRESENUM hResEnum,
        DWORD dwIndex,
        LPDWORD lpdwType,
        LPWSTR lpszName,
        LPDWORD lpcchName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
