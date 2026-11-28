/*
 * XREFs of ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802902F4
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x180291E34 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??$?BV?$allocator@D@std@@@StringPiece@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180287B7C (--$-BV-$allocator@D@std@@@StringPiece@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::ParseState::DoLeftParen(re2::Regexp::ParseState *this, const struct re2::StringPiece *a2)
{
  char *v4; // rbx
  int v5; // r8d
  _QWORD *v7; // [rsp+30h] [rbp+8h]

  v4 = (char *)operator new(0x28uLL);
  v5 = *(_DWORD *)this;
  *(_WORD *)v4 = 22;
  *((_WORD *)v4 + 1) = v5;
  *((_DWORD *)v4 + 1) = 1;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 1) = 0LL;
  *(_OWORD *)(v4 + 24) = 0LL;
  *((_DWORD *)v4 + 6) = ++*((_DWORD *)this + 10);
  if ( *(_QWORD *)a2 )
  {
    v7 = operator new(0x20uLL);
    *((_QWORD *)v4 + 4) = re2::StringPiece::operator<std::allocator<char>> std::string((__int64)a2, v7);
  }
  return re2::Regexp::ParseState::PushRegexp(this, (struct re2::Regexp *)v4);
}
