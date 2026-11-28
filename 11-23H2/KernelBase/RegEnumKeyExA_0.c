/*
 * XREFs of RegEnumKeyExA_0 @ 0x1801808C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegEnumKeyExA_0(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  if ( lpcchName )
    *lpcchName = 0;
  return 127;
}
