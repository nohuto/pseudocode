/*
 * XREFs of EnumFormsW @ 0x1801AA210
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
