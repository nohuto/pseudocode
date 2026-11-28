/*
 * XREFs of re2::ParseCCName @ 0x1802CD190
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     re2::AddUGroup @ 0x1802CBABC (re2--AddUGroup.c)
 *     re2::LookupGroup @ 0x1802CC6BC (re2--LookupGroup.c)
 */

__int64 __fastcall re2::ParseCCName(__int64 a1, __int16 a2, re2::CharClassBuilder *a3, __int64 a4)
{
  _BYTE *v4; // r10
  __int64 v6; // rcx
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rax
  _BYTE *v12; // rcx
  __int64 v13; // rdi
  const char **v14; // rax
  __int128 v15; // xmm0
  __int64 result; // rax
  __int128 v17; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_BYTE **)a1;
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 < 2 )
    return 2LL;
  if ( *v4 != 91 )
    return 2LL;
  if ( v4[1] != 58 )
    return 2LL;
  v10 = (unsigned __int64)&v4[v6 - 2];
  v11 = v4 + 2;
  if ( (unsigned __int64)(v4 + 2) > v10 )
    return 2LL;
  do
  {
    v12 = v11 + 1;
    if ( *v11 == 58 && *v12 == 93 )
      break;
    ++v11;
  }
  while ( (unsigned __int64)v12 <= v10 );
  if ( (unsigned __int64)v11 > v10 )
    return 2LL;
  *(_QWORD *)&v17 = v4;
  v13 = v11 - v4 + 2;
  *((_QWORD *)&v17 + 1) = v13;
  v14 = re2::LookupGroup((__int64)&v17, (const char **)&re2::posix_groups, 28);
  if ( v14 )
  {
    *(_QWORD *)a1 += v13;
    *(_QWORD *)(a1 + 8) -= v13;
    re2::AddUGroup(a3, (__int64)v14, *((_DWORD *)v14 + 2), a2);
    return 0LL;
  }
  else
  {
    v15 = v17;
    *(_DWORD *)a4 = 4;
    result = 1LL;
    *(_OWORD *)(a4 + 8) = v15;
  }
  return result;
}
