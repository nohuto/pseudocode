/*
 * XREFs of PathFindExtensionA @ 0x18014D7D0
 * Callers:
 *     PathAddExtensionA @ 0x18014DC60 (PathAddExtensionA.c)
 *     PathRenameExtensionA @ 0x18014E330 (PathRenameExtensionA.c)
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_1800FCA46 @ 0x1800FCA46 (sub_1800FCA46.c)
 */

LPSTR __stdcall PathFindExtensionA(LPCSTR pszPath)
{
  LPSTR result; // rax
  LPSTR v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0LL;
  if ( pszPath )
  {
    sub_1800FCA46((LPSTR)pszPath, 0x8000LL, &v3);
    result = v3;
    if ( !v3 )
      return (LPSTR)&pszPath[lstrlenA(pszPath)];
  }
  return result;
}
