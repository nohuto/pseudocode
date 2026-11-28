/*
 * XREFs of ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x1802CC858
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CC9A0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     re2::LookupGroup @ 0x1802CC6BC (re2--LookupGroup.c)
 */

const char **__fastcall re2::MaybeParsePerlCCEscape(__int64 a1, char a2)
{
  const char **result; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 >= 0 )
    return 0LL;
  if ( *(_QWORD *)(a1 + 8) < 2uLL )
    return 0LL;
  if ( **(_BYTE **)a1 != 92 )
    return 0LL;
  v4[0] = *(_QWORD *)a1;
  v4[1] = 2LL;
  result = re2::LookupGroup((__int64)v4, (const char **)&re2::perl_groups, 6);
  if ( !result )
    return 0LL;
  *(_QWORD *)a1 += 2LL;
  *(_QWORD *)(a1 + 8) -= 2LL;
  return result;
}
