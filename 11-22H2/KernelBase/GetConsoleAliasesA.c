/*
 * XREFs of GetConsoleAliasesA @ 0x180172240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesA(LPSTR AliasBuffer, DWORD AliasBufferLength, LPSTR ExeName)
{
  return sub_180172250(AliasBuffer, AliasBufferLength, ExeName, 0LL);
}
