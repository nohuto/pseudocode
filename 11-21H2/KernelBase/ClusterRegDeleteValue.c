/*
 * XREFs of ClusterRegDeleteValue @ 0x180156CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterRegDeleteValue(HKEY hKey, LPCWSTR lpszValueName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
