/*
 * XREFs of PathSkipRootA @ 0x18014E460
 * Callers:
 *     PathIsSameRootA @ 0x18014DFB0 (PathIsSameRootA.c)
 * Callees:
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 */

LPSTR __stdcall PathSkipRootA(LPCSTR pszPath)
{
  int v2; // eax
  CHAR *v3; // rdx
  LPCSTR v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = sub_18014D31C((BYTE *)pszPath, (LPSTR *)&v5);
  v3 = (CHAR *)v5;
  if ( v2 >= 0 && v5 == pszPath + 2 && pszPath[1] == 58 )
    return 0LL;
  return v3;
}
