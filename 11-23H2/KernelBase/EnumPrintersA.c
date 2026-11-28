/*
 * XREFs of EnumPrintersA @ 0x1801AA2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumPrintersA(
        DWORD Flags,
        LPSTR Name,
        DWORD Level,
        LPBYTE pPrinterEnum,
        DWORD cbBuf,
        LPDWORD pcbNeeded,
        LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
