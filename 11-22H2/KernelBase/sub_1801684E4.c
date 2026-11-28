/*
 * XREFs of sub_1801684E4 @ 0x1801684E4
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     sub_180166EB4 @ 0x180166EB4 (sub_180166EB4.c)
 *     sub_18016AEB0 @ 0x18016AEB0 (sub_18016AEB0.c)
 */

__int64 __fastcall sub_1801684E4(
        LPCWSTR pszPath,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPCWSTR pszPatha,
        char a6,
        PCWSTR pszPathIn,
        PCWSTR a8,
        __int64 a9,
        _BYTE *a10)
{
  const WCHAR *v11; // rbx
  int v15; // edi
  int v16; // edx
  int v18; // ebx
  int v19; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]

  v11 = pszPatha;
  *a10 = 0;
  if ( !v11 )
    goto LABEL_19;
  LOBYTE(pszPatha) = 0;
  v15 = sub_180166EB4(v11, a3, pszPath, a2, &pszPatha);
  if ( v15 < 0 )
  {
    v16 = 549;
LABEL_4:
    sub_180013598(
      (int)retaddr,
      v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v15);
    return (unsigned int)v15;
  }
  if ( (_BYTE)pszPatha )
  {
    v18 = sub_18016AEB0(a9, 1LL, v11);
    if ( v18 < 0 )
    {
      v19 = 552;
LABEL_8:
      sub_180013598(
        (int)retaddr,
        v19,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v18);
      return (unsigned int)v18;
    }
  }
  else
  {
LABEL_19:
    if ( !a6 )
      goto LABEL_25;
    if ( pszPathIn )
    {
      LOBYTE(pszPatha) = 0;
      v15 = sub_180166EB4(pszPathIn, a3, pszPath, a2, &pszPatha);
      if ( v15 < 0 )
      {
        v16 = 561;
        goto LABEL_4;
      }
      if ( (_BYTE)pszPatha )
      {
        v18 = sub_18016AEB0(a9, 4LL, pszPathIn);
        if ( v18 < 0 )
        {
          v19 = 564;
          goto LABEL_8;
        }
        goto LABEL_32;
      }
    }
    if ( !a8 )
      goto LABEL_25;
    LOBYTE(pszPatha) = 0;
    v15 = sub_180166EB4(a8, a3, pszPath, a2, &pszPatha);
    if ( v15 < 0 )
    {
      v16 = 573;
      goto LABEL_4;
    }
    if ( (_BYTE)pszPatha )
    {
      v18 = sub_18016AEB0(a9, 3LL, a8);
      if ( v18 < 0 )
      {
        v19 = 576;
        goto LABEL_8;
      }
    }
    else
    {
LABEL_25:
      if ( !a4 )
        return 0LL;
      LOBYTE(pszPatha) = 0;
      v15 = sub_180166EB4(a4, a3, pszPath, a2, &pszPatha);
      if ( v15 < 0 )
      {
        v16 = 585;
        goto LABEL_4;
      }
      if ( !(_BYTE)pszPatha )
        return 0LL;
      if ( v11 && PathFileExistsW(v11) )
      {
        v18 = sub_18016AEB0(a9, 0LL, v11);
        if ( v18 < 0 )
        {
          v19 = 593;
          goto LABEL_8;
        }
      }
      else
      {
        v18 = sub_18016AEB0(a9, 0LL, a4);
        if ( v18 < 0 )
        {
          v19 = 597;
          goto LABEL_8;
        }
      }
    }
  }
LABEL_32:
  *a10 = 1;
  return 0LL;
}
