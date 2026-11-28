/*
 * XREFs of ClusterRegDeleteKey @ 0x180184130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegDeleteKey(HKEY hKey, LPCWSTR lpszSubKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
