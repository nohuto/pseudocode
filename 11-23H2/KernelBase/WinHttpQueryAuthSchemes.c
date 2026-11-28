/*
 * XREFs of WinHttpQueryAuthSchemes @ 0x1801A7D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpQueryAuthSchemes(
        HINTERNET hRequest,
        LPDWORD lpdwSupportedSchemes,
        LPDWORD lpdwFirstScheme,
        LPDWORD pdwAuthTarget)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
