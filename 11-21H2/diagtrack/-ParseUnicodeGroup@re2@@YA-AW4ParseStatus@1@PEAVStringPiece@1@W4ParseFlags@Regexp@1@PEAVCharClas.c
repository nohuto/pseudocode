/*
 * XREFs of ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802920E0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ??8re2@@YA_NAEBVStringPiece@0@0@Z @ 0x18028FC14 (--8re2@@YA_NAEBVStringPiece@0@0@Z.c)
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     re2::IsValidUTF8 @ 0x180290A5C (re2--IsValidUTF8.c)
 *     re2::LookupGroup @ 0x180290B10 (re2--LookupGroup.c)
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802934FC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 */

__int64 __fastcall re2::ParseUnicodeGroup(re2::StringPiece *a1, unsigned int a2, re2::CharClassBuilder *a3, __int64 a4)
{
  unsigned __int64 v6; // r9
  _BYTE *v7; // rcx
  __int128 v8; // xmm6
  int v9; // r15d
  bool v10; // zf
  __int64 v11; // r13
  __int64 v12; // rax
  _BYTE *v13; // r14
  __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  _BYTE *v16; // r12
  unsigned __int64 v17; // rax
  __int64 result; // rax
  int v19; // edi
  const char **v20; // rax
  __int128 v21; // xmm0
  int v22; // [rsp+20h] [rbp-50h] BYREF
  __int128 v23; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+48h] [rbp-28h]

  if ( (a2 & 0x400) == 0 )
    return 2LL;
  v6 = *((_QWORD *)a1 + 1);
  if ( v6 < 2 )
    return 2LL;
  v7 = *(_BYTE **)a1;
  if ( *v7 != 92 )
    return 2LL;
  v22 = (char)v7[1];
  if ( v22 != 112 && v7[1] != 80 )
    return 2LL;
  v8 = *(_OWORD *)a1;
  v9 = -1;
  v10 = v7[1] == 80;
  *(_QWORD *)a1 = v7 + 2;
  *((_QWORD *)a1 + 1) = v6 - 2;
  if ( !v10 )
    v9 = 1;
  v23 = v8;
  if ( !(unsigned int)re2::StringPieceToRune((re2 *)&v22) )
    return 1LL;
  v11 = v23;
  if ( v22 == 123 )
  {
    v17 = re2::StringPiece::find(a1, 125, 0LL);
    v15 = v17;
    if ( v17 == -1LL )
    {
      if ( re2::IsValidUTF8(&v23) )
      {
        *(_DWORD *)a4 = 4;
        *(_OWORD *)(a4 + 8) = v8;
      }
    }
    else
    {
      v13 = *(_BYTE **)a1;
      *((_QWORD *)a1 + 1) -= v17 + 1;
      v16 = v13;
      *(_QWORD *)&v23 = v13;
      *((_QWORD *)&v23 + 1) = v17;
      *(_QWORD *)a1 = &v13[v17 + 1];
      if ( re2::IsValidUTF8(&v23) )
      {
        v12 = *(_QWORD *)a1;
        goto LABEL_17;
      }
    }
    return 1LL;
  }
  v12 = *(_QWORD *)a1;
  v13 = (_BYTE *)(v23 + 2);
  v14 = *(_QWORD *)a1;
  *(_QWORD *)&v23 = v23 + 2;
  v15 = v14 - (v11 + 2);
  v16 = (_BYTE *)(v11 + 2);
  *((_QWORD *)&v23 + 1) = v15;
LABEL_17:
  *(_QWORD *)&v25 = v11;
  *((_QWORD *)&v25 + 1) = v12 - v11;
  v19 = v9;
  if ( v15 )
  {
    if ( *v13 == 94 )
    {
      v19 = -v9;
      *(_QWORD *)&v23 = v16 + 1;
      *((_QWORD *)&v23 + 1) = v15 - 1;
    }
  }
  v24[1] = 3LL;
  v24[0] = "Any";
  if ( re2::operator==((__int64)&v23, (__int64)v24) )
  {
    v20 = (const char **)&off_1803FB360;
LABEL_22:
    re2::AddUGroup(a3, (__int64)v20, v19, a2);
    return 0LL;
  }
  v20 = re2::LookupGroup((__int64)&v23, (const char **)&re2::unicode_groups, 192);
  if ( v20 )
    goto LABEL_22;
  v21 = v25;
  *(_DWORD *)a4 = 4;
  result = 1LL;
  *(_OWORD *)(a4 + 8) = v21;
  return result;
}
