/*
 * XREFs of WinHttpQueryAuthSchemes @ 0x18017A2C0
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
