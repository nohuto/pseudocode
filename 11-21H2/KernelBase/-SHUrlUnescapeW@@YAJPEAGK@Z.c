/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18003B870 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18003C8D0 (UrlUnescapeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlCompareA @ 0x1800FFC20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800FFDB0 (UrlCompareW.c)
 * Callees:
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180003F20 (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180004F9C (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18003DAC8 (-IsSafe@@YAHGG@Z.c)
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005B288 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005B324 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005B548 (-HexToWord@@YAGG@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // rdi
  unsigned __int16 *lpWideCharStr; // rbx
  unsigned __int16 v6; // r8
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // r9
  char v10; // al
  char v11; // dl
  unsigned __int8 v12; // dl
  CHAR *v13; // r10
  int v14; // ebp
  char v15; // al
  __int64 v16; // r10
  char v17; // dl
  char v18; // dl
  __int64 v19; // rax
  signed __int64 v21; // rdi
  char v22[16]; // [rsp+30h] [rbp-98h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-88h] BYREF
  char *v24; // [rsp+88h] [rbp-40h]
  unsigned __int64 v25; // [rsp+90h] [rbp-38h]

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
      v21 = (char *)v4 - (char *)lpWideCharStr;
      do
      {
        *lpWideCharStr++ = v6;
        v6 = *(unsigned __int16 *)((char *)lpWideCharStr + v21);
      }
      while ( v6 );
LABEL_9:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && (unsigned int)IsSafe(v4[1], 2u) && (unsigned int)IsSafe(v4[2], v8) )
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
    v24 = MultiByteStr;
    v14 = 0;
    LODWORD(v25) = 65;
    while ( *v4 && (unsigned int)IsEscapedOctetW(v4) )
    {
      HexToWord(v4[2]);
      v15 = HexToWord(v4[1]);
      v18 = 16 * v15 + v17;
      if ( !v18 )
      {
        v3 = -2147024809;
        goto LABEL_28;
      }
      v22[0] = v18;
      v19 = -1LL;
      while ( *(_BYTE *)(v16 + v19++ + 1) != 0 )
        ;
      v3 = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v19 + 2);
      if ( v3 >= 0 )
        v3 = StringCchCatNA(v24, (unsigned int)v25, v22, 1uLL);
      v4 += 3;
      ++v14;
      if ( v3 < 0 )
        goto LABEL_28;
      v13 = v24;
    }
    if ( v14 > 0 )
      lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, v13, v14 + 1, lpWideCharStr, v14 + 1) - 1;
LABEL_28:
    ShStrA::Reset((ShStrA *)MultiByteStr);
    goto LABEL_7;
  }
  HexToWord(v4[2]);
  v10 = HexToWord(v9);
  v12 = 16 * v10 + v11;
  if ( v12 )
  {
    *lpWideCharStr++ = v12;
    v4 += 3;
    goto LABEL_7;
  }
  return 2147942487LL;
}
