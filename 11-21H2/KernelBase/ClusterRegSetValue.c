/*
 * XREFs of ClusterRegSetValue @ 0x180156E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterRegSetValue(HKEY hKey, LPCWSTR lpszValueName, DWORD dwType, const BYTE *lpData, DWORD cbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
