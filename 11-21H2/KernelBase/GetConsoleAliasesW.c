/*
 * XREFs of GetConsoleAliasesW @ 0x18013C160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesW(LPWSTR AliasBuffer, DWORD AliasBufferLength, LPWSTR ExeName)
{
  return GetConsoleAliasesInternal((__int64)AliasBuffer, AliasBufferLength, (__int64)ExeName, 1);
}
