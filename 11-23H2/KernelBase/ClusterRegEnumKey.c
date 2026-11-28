/*
 * XREFs of ClusterRegEnumKey @ 0x180184190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegEnumKey(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpszName,
        LPDWORD lpcchName,
        PFILETIME lpftLastWriteTime)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
