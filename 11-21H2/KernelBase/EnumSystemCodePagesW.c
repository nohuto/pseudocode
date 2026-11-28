/*
 * XREFs of EnumSystemCodePagesW @ 0x180106DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumSystemCodePagesW(CODEPAGE_ENUMPROCW lpCodePageEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemCodePages(lpCodePageEnumProc, dwFlags, 1LL);
}
