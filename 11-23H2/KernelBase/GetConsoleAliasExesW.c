/*
 * XREFs of GetConsoleAliasExesW @ 0x18016AA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasExesW(LPWSTR ExeNameBuffer, DWORD ExeNameBufferLength)
{
  return GetConsoleAliasExesInternal((__int64)ExeNameBuffer, ExeNameBufferLength, 1);
}
