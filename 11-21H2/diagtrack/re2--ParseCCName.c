/*
 * XREFs of re2::ParseCCName @ 0x1802915AC
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     re2::LookupGroup @ 0x180290B10 (re2--LookupGroup.c)
 */

__int64 __fastcall re2::ParseCCName(__int64 a1, unsigned int a2, re2::CharClassBuilder *a3, __int64 a4)
{
  _BYTE *v6; // rcx
  __int64 v9; // r9
  _BYTE *v10; // rdx
  _BYTE *i; // rax
  __int64 v12; // rdi
  const char **v13; // rax
  __int128 v14; // xmm0
  __int64 result; // rax
  __int128 v16; // [rsp+20h] [rbp-18h] BYREF

  v6 = *(_BYTE **)a1;
  v9 = *(_QWORD *)(a1 + 8);
  if ( v9 < 2 || *v6 != 91 || v6[1] != 58 )
    return 2LL;
  v10 = &v6[v9 - 2];
  for ( i = v6 + 2; i <= v10 && (*i != 58 || i[1] != 93); ++i )
    ;
  if ( i > v10 )
    return 2LL;
  *(_QWORD *)&v16 = v6;
  v12 = i - v6 + 2;
  *((_QWORD *)&v16 + 1) = v12;
  v13 = re2::LookupGroup((__int64)&v16, (const char **)&re2::posix_groups, 28);
  if ( v13 )
  {
    *(_QWORD *)a1 += v12;
    *(_QWORD *)(a1 + 8) -= v12;
    re2::AddUGroup(a3, (__int64)v13, *((_DWORD *)v13 + 2), a2);
    return 0LL;
  }
  else
  {
    v14 = v16;
    *(_DWORD *)a4 = 4;
    result = 1LL;
    *(_OWORD *)(a4 + 8) = v14;
  }
  return result;
}
