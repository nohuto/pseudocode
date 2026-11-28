/*
 * XREFs of GetConsoleAliasesLengthW @ 0x1801723B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthW(LPWSTR ExeName)
{
  return sub_180172310((__int64)ExeName, 1);
}
