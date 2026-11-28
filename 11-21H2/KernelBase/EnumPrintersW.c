/*
 * XREFs of EnumPrintersW @ 0x18017C860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumPrintersW(
        DWORD Flags,
        LPWSTR Name,
        DWORD Level,
        LPBYTE pPrinterEnum,
        DWORD cbBuf,
        LPDWORD pcbNeeded,
        LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
