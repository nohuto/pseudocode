/*
 * XREFs of sub_18014D274 @ 0x18014D274
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800FCF00 (PathRemoveFileSpecA.c)
 * Callees:
 *     sub_18014CB20 @ 0x18014CB20 (sub_18014CB20.c)
 *     sub_18014D1D4 @ 0x18014D1D4 (sub_18014D1D4.c)
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 */

__int64 __fastcall sub_18014D274(LPCSTR pszPath, const CHAR *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  LPCSTR v5; // rdi
  LPCSTR v6; // rbp
  CHAR *i; // rcx
  LPSTR v8; // rax
  const CHAR *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  if ( !pszPath )
    return 2147942487LL;
  v4 = sub_18014D31C(pszPath, &v10);
  v5 = v10;
  v6 = pszPath + 0x8000;
  if ( v4 < 0 )
    v5 = pszPath;
  if ( v5 >= v6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    for ( i = (CHAR *)v5; ; i = v8 + 1 )
    {
      v8 = sub_18014CB20(i);
      if ( !v8 )
        break;
      v5 = v8;
      if ( v8 >= v6 )
        return (unsigned int)-2147024809;
    }
    if ( *v5 )
    {
      *v5 = 0;
      sub_18014D1D4(pszPath, 0x8000uLL, 0LL);
    }
    else
    {
      return (unsigned int)sub_18014D1D4(pszPath, 0x8000uLL, 0LL);
    }
  }
  return v2;
}
