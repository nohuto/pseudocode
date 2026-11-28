/*
 * XREFs of ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD244
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CECD8 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

bool __fastcall re2::Regexp::ParseState::DoLeftParenNoCapture(re2::Regexp::ParseState *this)
{
  char *v2; // rax

  v2 = (char *)operator new(0x28uLL);
  *((_WORD *)v2 + 1) = *(_DWORD *)this;
  *(_WORD *)v2 = 22;
  *((_DWORD *)v2 + 1) = 1;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  *(_OWORD *)(v2 + 24) = 0LL;
  *((_DWORD *)v2 + 6) = -1;
  return re2::Regexp::ParseState::PushRegexp(this, (struct re2::Regexp *)v2);
}
