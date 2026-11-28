/*
 * XREFs of SHGetValueA @ 0x1800A08E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHGetValueA(
        HKEY hkey,
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  return 127;
}
