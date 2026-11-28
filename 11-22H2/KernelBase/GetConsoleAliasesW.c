/*
 * XREFs of GetConsoleAliasesW @ 0x1801723C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesW(LPWSTR AliasBuffer, DWORD AliasBufferLength, LPWSTR ExeName)
{
  return sub_180172250((__int64)AliasBuffer, AliasBufferLength, (__int64)ExeName, 1);
}
