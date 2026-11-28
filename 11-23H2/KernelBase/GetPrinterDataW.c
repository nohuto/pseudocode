/*
 * XREFs of GetPrinterDataW @ 0x1801AA4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetPrinterDataW(
        HANDLE hPrinter,
        LPWSTR pValueName,
        LPDWORD pType,
        LPBYTE pData,
        DWORD nSize,
        LPDWORD pcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
