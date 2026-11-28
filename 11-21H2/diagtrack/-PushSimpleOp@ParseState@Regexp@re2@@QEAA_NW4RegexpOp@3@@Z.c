/*
 * XREFs of ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802929D8
 * Callers:
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802904AC (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushDollar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x180292358 (-PushDollar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802923A0 (-PushDot@ParseState@Regexp@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

bool __fastcall re2::Regexp::ParseState::PushSimpleOp(re2::Regexp::ParseState *a1, char a2)
{
  char *v4; // rax
  int v5; // r8d

  v4 = (char *)operator new(0x28uLL);
  v5 = *(_DWORD *)a1;
  v4[1] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 1) = 0LL;
  *v4 = a2;
  *((_WORD *)v4 + 1) = v5;
  *((_DWORD *)v4 + 1) = 1;
  *(_OWORD *)(v4 + 24) = 0LL;
  return re2::Regexp::ParseState::PushRegexp(a1, (struct re2::Regexp *)v4);
}
