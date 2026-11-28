/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18005C168
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18005BD98 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18005C070 (UrlUnescapeW.c)
 *     UrlCompareA @ 0x18012E970 (UrlCompareA.c)
 *     UrlCompareW @ 0x18012EB00 (UrlCompareW.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800591E8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005C340 (-HexToWord@@YAGG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x18012E3E4 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x1801474C4 (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // rdi
  unsigned __int16 *lpWideCharStr; // rbx
  unsigned __int16 v6; // r8
  unsigned __int16 v8; // dx
  char v9; // al
  char v10; // dl
  unsigned __int8 v11; // dl
  signed __int64 v12; // rdi
  CHAR *v13; // r10
  int v14; // r14d
  char v15; // al
  __int64 v16; // r10
  char v17; // dl
  char v18; // dl
  __int64 v19; // rax
  char v20[16]; // [rsp+30h] [rbp-49h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-39h] BYREF
  char *v22; // [rsp+88h] [rbp+Fh]
  unsigned __int64 v23; // [rsp+90h] [rbp+17h]

  v3 = 0;
  v4 = a1;
  lpWideCharStr = a1;
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_9;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v12 = (char *)v4 - (char *)lpWideCharStr;
      do
      {
        *lpWideCharStr++ = v6;
        v6 = *(unsigned __int16 *)((char *)lpWideCharStr + v12);
      }
      while ( v6 );
LABEL_9:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && IsSafe(v4[1], 2u) && IsSafe(v4[2], v8) )
      break;
    ++v4;
    *lpWideCharStr++ = v6;
LABEL_7:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v13 = MultiByteStr;
    MultiByteStr[0] = 0;
    v22 = MultiByteStr;
    v14 = 0;
    LODWORD(v23) = 65;
    while ( *v4 )
    {
      if ( (unsigned int)IsEscapedOctetW(v4) )
      {
        HexToWord(v4[2]);
        v15 = HexToWord(v4[1]);
        v18 = 16 * v15 + v17;
        if ( !v18 )
        {
          v3 = -2147024809;
          goto LABEL_30;
        }
        v20[0] = v18;
        v19 = -1LL;
        do
          ++v19;
        while ( *(_BYTE *)(v16 + v19) );
        v3 = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v19 + 2);
        if ( v3 >= 0 )
          v3 = StringCchCatNA(v22, (unsigned int)v23, v20, 1uLL);
        v13 = v22;
        v4 += 3;
        ++v14;
        if ( v3 >= 0 )
          continue;
      }
      if ( v3 < 0 )
        goto LABEL_30;
      break;
    }
    if ( v14 > 0 )
      lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, v13, v14 + 1, lpWideCharStr, v14 + 1) - 1;
LABEL_30:
    ShStrA::Reset((ShStrA *)MultiByteStr);
    goto LABEL_7;
  }
  HexToWord(v4[2]);
  v9 = HexToWord(v4[1]);
  v11 = 16 * v9 + v10;
  if ( v11 )
  {
    *lpWideCharStr++ = v11;
    v4 += 3;
    goto LABEL_7;
  }
  return (unsigned int)-2147024809;
}
