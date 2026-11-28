/*
 * XREFs of ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CE60C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ??8re2@@YA_NAEBVStringPiece@0@0@Z @ 0x1802CCB6C (--8re2@@YA_NAEBVStringPiece@0@0@Z.c)
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 *     re2::IsValidUTF8 @ 0x1802CD8A4 (re2--IsValidUTF8.c)
 *     re2::LookupGroup @ 0x1802CD95C (re2--LookupGroup.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802D03BC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 */

__int64 __fastcall re2::ParseUnicodeGroup(re2::StringPiece *a1, __int16 a2, re2::CharClassBuilder *a3, __int64 a4)
{
  unsigned __int64 v7; // r9
  _BYTE *v8; // rcx
  __int128 v9; // xmm6
  int v10; // r15d
  bool v11; // zf
  __int64 v12; // r13
  _BYTE *v13; // rsi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // rax
  int v18; // edi
  const char **v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-20h] BYREF
  int v24; // [rsp+A8h] [rbp+48h] BYREF
  re2::CharClassBuilder *v25; // [rsp+B0h] [rbp+50h]

  v25 = a3;
  if ( (a2 & 0x400) == 0 )
    return 2LL;
  v7 = *((_QWORD *)a1 + 1);
  if ( v7 < 2 )
    return 2LL;
  v8 = *(_BYTE **)a1;
  if ( *v8 != 92 )
    return 2LL;
  v24 = (char)v8[1];
  if ( v24 != 112 && v8[1] != 80 )
    return 2LL;
  v9 = *(_OWORD *)a1;
  v10 = -1;
  v11 = v8[1] == 80;
  *(_QWORD *)a1 = v8 + 2;
  *((_QWORD *)a1 + 1) = v7 - 2;
  if ( !v11 )
    v10 = 1;
  v22 = v9;
  if ( !(unsigned int)re2::StringPieceToRune((re2 *)&v24) )
    return 1LL;
  v12 = v22;
  if ( v24 == 123 )
  {
    v15 = re2::StringPiece::find(a1, 125, 0LL);
    v14 = v15;
    if ( v15 == -1LL )
    {
      if ( re2::IsValidUTF8(&v22) )
      {
        *(_DWORD *)a4 = 4;
        *(_OWORD *)(a4 + 8) = v9;
      }
    }
    else
    {
      v13 = *(_BYTE **)a1;
      *((_QWORD *)a1 + 1) -= v15 + 1;
      *(_QWORD *)&v21 = v13;
      *((_QWORD *)&v21 + 1) = v15;
      *(_QWORD *)a1 = &v13[v15 + 1];
      if ( re2::IsValidUTF8(&v21) )
        goto LABEL_16;
    }
    return 1LL;
  }
  v13 = (_BYTE *)(v22 + 2);
  v14 = *(_QWORD *)a1 - (v22 + 2);
  *(_QWORD *)&v21 = v22 + 2;
  *((_QWORD *)&v21 + 1) = v14;
LABEL_16:
  v17 = *(_QWORD *)a1 - v12;
  v18 = v10;
  *((_QWORD *)&v22 + 1) = v17;
  if ( v14 )
  {
    if ( *v13 == 94 )
    {
      v18 = -v10;
      *(_QWORD *)&v21 = v13 + 1;
      *((_QWORD *)&v21 + 1) = v14 - 1;
    }
  }
  v23[1] = 3LL;
  v23[0] = "Any";
  if ( re2::operator==((__int64)&v21, (__int64)v23) )
  {
    v19 = (const char **)&off_18044F310;
LABEL_21:
    re2::AddUGroup(v25, (__int64)v19, v18, a2);
    return 0LL;
  }
  v19 = re2::LookupGroup((__int64)&v21, (const char **)&re2::unicode_groups, 192);
  if ( v19 )
    goto LABEL_21;
  v20 = v22;
  *(_DWORD *)a4 = 4;
  result = 1LL;
  *(_OWORD *)(a4 + 8) = v20;
  return result;
}
