/*
 * XREFs of ClusterRegEnumValue @ 0x1801841C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterRegEnumValue(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpszValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpdwType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
