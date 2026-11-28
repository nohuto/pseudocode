/*
 * XREFs of ClusterRegOpenKey @ 0x180156D50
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
