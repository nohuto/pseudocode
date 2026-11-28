/*
 * XREFs of GetConsoleAliasExesA @ 0x180171FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasExesA(LPSTR ExeNameBuffer, DWORD ExeNameBufferLength)
{
  return sub_180171FC0(ExeNameBuffer, ExeNameBufferLength, 0LL);
}
