/*
 * XREFs of ClusterEnum @ 0x180156940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterEnum(HCLUSENUM hEnum, DWORD dwIndex, LPDWORD lpdwType, LPWSTR lpszName, LPDWORD lpcchName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
