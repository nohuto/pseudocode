/*
 * XREFs of HttpAddRequestHeadersA @ 0x18017B1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpAddRequestHeadersA(HINTERNET hRequest, LPCSTR lpszHeaders, DWORD dwHeadersLength, DWORD dwModifiers)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
