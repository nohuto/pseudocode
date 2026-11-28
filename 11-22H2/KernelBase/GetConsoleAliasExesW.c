/*
 * XREFs of GetConsoleAliasExesW @ 0x1801720D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasExesW(LPWSTR ExeNameBuffer, DWORD ExeNameBufferLength)
{
  return sub_180171FC0((__int64)ExeNameBuffer, ExeNameBufferLength, 1);
}
