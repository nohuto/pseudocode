/*
 * XREFs of EnumSystemCodePagesW @ 0x180139C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumSystemCodePagesW(CODEPAGE_ENUMPROCW lpCodePageEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemCodePages(lpCodePageEnumProc, dwFlags, 1LL);
}
