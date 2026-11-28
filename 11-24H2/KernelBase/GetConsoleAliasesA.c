/*
 * XREFs of GetConsoleAliasesA @ 0x18015BB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesA(LPSTR AliasBuffer, DWORD AliasBufferLength, LPSTR ExeName)
{
  return GetConsoleAliasesInternal((__int64)AliasBuffer, AliasBufferLength, (__int64)ExeName, 0);
}
