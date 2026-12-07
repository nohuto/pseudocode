/*
 * XREFs of SHCreatePropSheetExtArray
 * Callers:
 *     <none>
 * Callees:
 *     SHCreatePropSheetExtArrayEx
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return SHCreatePropSheetExtArrayEx(hKey, pszSubKey, max_iface, 0LL);
}
