/*
 * XREFs of sub_18014CB98 @ 0x18014CB98
 * Callers:
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     PathCanonicalizeA @ 0x18014DCF0 (PathCanonicalizeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 *     sub_1800FCD28 @ 0x1800FCD28 (sub_1800FCD28.c)
 *     sub_18014CB20 @ 0x18014CB20 (sub_18014CB20.c)
 *     PathIsRootA_0 @ 0x18014D130 (PathIsRootA_0.c)
 */

__int64 __fastcall sub_18014CB98(CHAR *lpszStart, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  unsigned int v6; // r10d
  int v7; // r14d
  CHAR *v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // r12
  LPSTR v12; // rax
  LPSTR v13; // r13
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rbp
  CHAR *v16; // rcx
  LPSTR v17; // rax
  int v18; // eax
  CHAR v19; // al
  LPSTR v20; // rax
  LPSTR v21; // rdi
  const CHAR *v22; // rdi
  BYTE v23; // cl
  char v24; // dl
  __int64 v25; // [rsp+78h] [rbp+10h] BYREF
  _BYTE *v26; // [rsp+80h] [rbp+18h]

  v26 = a3;
  v25 = a2;
  result = sub_18005C650(lpszStart, 260LL, (__int64)pszBase);
  v7 = result;
  if ( (int)result < 0 )
    return result;
  v8 = a3;
  v9 = (unsigned __int64)lpszStart;
  v10 = v6;
  v11 = -1LL;
  while ( *v8 )
  {
    v12 = sub_18014CB20(v8);
    v13 = v12;
    if ( v12 )
    {
      v14 = v12 - v8;
    }
    else
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v8[v14] );
    }
    if ( v14 > 0x100 )
    {
      v7 = -2147024690;
LABEL_53:
      sub_18005C650(lpszStart, 260LL, (__int64)pszBase);
      if ( v7 == -2147024774 )
        return (unsigned int)-2147024690;
      return (unsigned int)v7;
    }
    if ( v14 == 1 )
    {
      if ( *v8 != 46 )
        goto LABEL_33;
      if ( !v12 )
      {
        ++v8;
        if ( v9 > (unsigned __int64)lpszStart && !PathIsRootA_0(lpszStart) )
          v7 = sub_18005C650((_BYTE *)--v9, ++v10, (__int64)pszBase);
        goto LABEL_48;
      }
    }
    else
    {
      if ( v14 != 2 )
      {
        if ( !v14 )
          v14 = *v8 == 92;
LABEL_33:
        if ( (unsigned __int64)(v10 - 1) <= 0x7FFFFFFE )
        {
          v25 = 0LL;
          v18 = sub_1800FCD28((_BYTE *)v9, v10, &v25, (__int64)v8, v14);
          if ( v18 >= 0 || v18 == -2147024774 )
          {
            v9 += v25;
            v10 -= v25;
          }
          goto LABEL_37;
        }
        v7 = -2147024809;
        v18 = -2147024809;
        if ( v10 )
        {
          *(_BYTE *)v9 = 0;
        }
        else
        {
LABEL_37:
          v7 = v18;
          if ( v18 == -2147024774 && v14 == 1 && *v8 == 92 )
          {
            v19 = v8[1];
            if ( !v19 || v19 == 46 && !v8[2] )
              break;
            if ( v10 == 1 && v19 == 46 && v8[2] == 46 )
            {
              *(_BYTE *)v9 = 0;
              v10 = 0LL;
              ++v9;
              v7 = 0;
            }
          }
        }
        v8 += v14;
        goto LABEL_48;
      }
      if ( *v8 != 46 || v8[1] != 46 )
        goto LABEL_33;
      if ( v9 > (unsigned __int64)lpszStart && !PathIsRootA_0(lpszStart) )
      {
        v15 = v9 - 1;
        v16 = lpszStart;
        v9 = 0LL;
        while ( 1 )
        {
          v17 = sub_18014CB20(v16);
          if ( !v17 || (unsigned __int64)v17 >= v15 )
            break;
          v9 = (unsigned __int64)v17;
          v16 = v17 + 1;
        }
        if ( v9 )
        {
          v10 = (__int64)&lpszStart[-v9 + 260];
        }
        else
        {
          v9 = (unsigned __int64)lpszStart;
          v10 = 260LL;
        }
        v7 = sub_18005C650((_BYTE *)v9, v10, (__int64)pszBase);
LABEL_30:
        v8 += 2;
        goto LABEL_48;
      }
      if ( !v13 )
        goto LABEL_30;
    }
    v8 = v13 + 1;
LABEL_48:
    if ( v7 < 0 )
      goto LABEL_53;
  }
  if ( v9 > (unsigned __int64)lpszStart )
  {
    v20 = CharPrevA(lpszStart, (LPCSTR)v9);
    while ( 1 )
    {
      v21 = v20;
      if ( *v20 != 46 )
        break;
      if ( v20 == lpszStart )
      {
        *v20 = 0;
        goto LABEL_64;
      }
      v20 = CharPrevA(lpszStart, v20);
      if ( *v20 == 42 )
        goto LABEL_64;
      *v21 = 0;
    }
  }
  do
LABEL_64:
    ++v11;
  while ( lpszStart[v11] );
  v22 = &lpszStart[v11];
  if ( &lpszStart[v11] >= lpszStart + 7 && !strnicmp(v22 - 7, "::$DATA", 7uLL) )
    *((_BYTE *)v22 - 7) = 0;
  v23 = *lpszStart;
  if ( !*lpszStart )
  {
    *(_WORD *)lpszStart = 92;
    v23 = 92;
  }
  if ( !IsDBCSLeadByte(v23) && isalpha((unsigned __int8)*lpszStart) && lpszStart[1] == 58 && !lpszStart[2] )
    *((_WORD *)lpszStart + 1) = 92;
  if ( (unsigned int)sub_1800FCACA(v26, 0LL) && *lpszStart == 92 && lpszStart[1] == v24 )
    *(_WORD *)(lpszStart + 1) = 92;
  return 0LL;
}
