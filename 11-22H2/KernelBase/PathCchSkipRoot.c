/*
 * XREFs of PathCchSkipRoot @ 0x180026A30
 * Callers:
 *     PathCchStripToRoot @ 0x18004AB00 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x18004AC00 (PathCchRemoveFileSpec.c)
 *     PathSkipRootW @ 0x180087550 (PathSkipRootW.c)
 * Callees:
 *     sub_180026B50 @ 0x180026B50 (sub_180026B50.c)
 *     sub_180026C54 @ 0x180026C54 (sub_180026C54.c)
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  PCWSTR v4; // rsi
  __int64 v6; // rax
  wchar_t *v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  wchar_t *v10; // rbp
  wchar_t *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  wchar_t *Str; // [rsp+40h] [rbp+8h] BYREF

  v3 = pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( (unsigned int)sub_180026B50(pszPath, &Str, sub_1800678F0) )
    {
      v7 = Str;
      v8 = wcschr(Str, 0x5Cu);
      v9 = v8;
      if ( !v8 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v7[v13] );
        v3 = &v7[v13];
        goto LABEL_13;
      }
      v10 = v8 + 1;
      v11 = wcschr(v8 + 1, 0x5Cu);
      v3 = v11;
      if ( !v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v9[v12] );
        v3 = &v9[v12];
        goto LABEL_13;
      }
      if ( v11 == v10 )
      {
LABEL_13:
        *ppszRootEnd = v3;
        return 0;
      }
LABEL_15:
      ++v3;
      goto LABEL_13;
    }
    if ( *v3 == 92 && v3[1] != 92 )
      goto LABEL_15;
    if ( (unsigned __int8)sub_180026C54(v3) )
    {
      v6 = 98LL;
      if ( v3[48] != 92 )
        v6 = 96LL;
      v3 = (PCWSTR)((char *)v3 + v6);
      goto LABEL_13;
    }
    if ( (unsigned __int8)sub_180026E20(v3) )
      v3 += 4;
    v4 = v3;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v3 += 2;
      if ( *v3 == 92 )
        v3 = v4 + 3;
      goto LABEL_13;
    }
  }
  return -2147024809;
}
