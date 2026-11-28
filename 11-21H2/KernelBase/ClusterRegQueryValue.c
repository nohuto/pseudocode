/*
 * XREFs of ClusterRegQueryValue @ 0x180156D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegQueryValue(
        HKEY hKey,
        LPCWSTR lpszValueName,
        LPDWORD lpdwValueType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
