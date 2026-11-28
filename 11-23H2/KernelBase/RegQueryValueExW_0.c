/*
 * XREFs of RegQueryValueExW_0 @ 0x180180920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegQueryValueExW_0(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  if ( lpType )
    *lpType = 0;
  if ( lpcbData )
    *lpcbData = 0;
  return 127;
}
