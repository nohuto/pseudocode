/*
 * XREFs of EnumFormsW @ 0x18017C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumFormsW(
        HANDLE hPrinter,
        DWORD Level,
        LPBYTE pForm,
        DWORD cbBuf,
        LPDWORD pcbNeeded,
        LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
