/*
 * XREFs of GetPrinterDataExW @ 0x1800ABD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetPrinterDataExW(
        HANDLE hPrinter,
        LPCWSTR pKeyName,
        LPCWSTR pValueName,
        LPDWORD pType,
        LPBYTE pData,
        DWORD nSize,
        LPDWORD pcbNeeded)
{
  return 127;
}
