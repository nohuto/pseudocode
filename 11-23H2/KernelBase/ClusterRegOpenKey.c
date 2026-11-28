/*
 * XREFs of ClusterRegOpenKey @ 0x1801841F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegOpenKey(HKEY hKey, LPCWSTR lpszSubKey, REGSAM samDesired, PHKEY phkResult)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
