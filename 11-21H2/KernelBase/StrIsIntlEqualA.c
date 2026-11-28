/*
 * XREFs of StrIsIntlEqualA @ 0x1800FC820
 * Callers:
 *     PathCommonPrefixA @ 0x180113C50 (PathCommonPrefixA.c)
 * Callees:
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 */

BOOL __stdcall StrIsIntlEqualA(BOOL fCaseSens, PCSTR pszString1, PCSTR pszString2, int nChar)
{
  return CompareStringA(0x400u, 1342177281 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
