/*
 * XREFs of EnumPrinterDataW @ 0x1800ABD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall EnumPrinterDataW(
        HANDLE hPrinter,
        DWORD dwIndex,
        LPWSTR pValueName,
        DWORD cbValueName,
        LPDWORD pcbValueName,
        LPDWORD pType,
        LPBYTE pData,
        DWORD cbData,
        LPDWORD pcbData)
{
  return 127;
}
