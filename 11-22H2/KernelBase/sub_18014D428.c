/*
 * XREFs of sub_18014D428 @ 0x18014D428
 * Callers:
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     PathStripToRootA @ 0x18014E4B0 (PathStripToRootA.c)
 * Callees:
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     sub_18014D1D4 @ 0x18014D1D4 (sub_18014D1D4.c)
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 */

__int64 __fastcall sub_18014D428(BYTE *pszPath, unsigned __int64 a2)
{
  int v4; // r10d
  const CHAR *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath && a2 - 1 <= 0x7FFF )
  {
    if ( (int)sub_18014D31C(pszPath, (LPSTR *)&v6) < 0 || v6 >= (const CHAR *)&pszPath[a2] )
      goto LABEL_5;
    if ( *v6 )
    {
      *v6 = 0;
      sub_18014D1D4((LPCSTR)pszPath, a2, 0LL);
      return 0;
    }
    v4 = sub_18014D1D4((LPCSTR)pszPath, a2, 0LL);
    if ( v4 < 0 )
LABEL_5:
      sub_18005C650(pszPath, a2, (__int64)pszBase);
    return (unsigned int)v4;
  }
  return 2147942487LL;
}
