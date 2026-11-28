/*
 * XREFs of ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802923A0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x18028A114 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802929D8 (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::ParseState::PushDot(re2::Regexp::ParseState *this)
{
  char *v3; // rbx
  __int16 v4; // cx
  re2::CharClassBuilder *v5; // rax
  re2::CharClassBuilder *v6; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)this & 0x808) == 8 )
    return re2::Regexp::ParseState::PushSimpleOp(this, 12LL);
  v3 = (char *)operator new(0x28uLL);
  v4 = *(_DWORD *)this & 0x3FFE;
  *(_WORD *)v3 = 20;
  *((_WORD *)v3 + 1) = v4;
  *((_DWORD *)v3 + 1) = 1;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 1) = 0LL;
  *(_OWORD *)(v3 + 24) = 0LL;
  v6 = (re2::CharClassBuilder *)operator new(0x20uLL);
  v5 = re2::CharClassBuilder::CharClassBuilder(v6);
  *((_QWORD *)v3 + 4) = v5;
  re2::CharClassBuilder::AddRange(v5, 0, 9);
  re2::CharClassBuilder::AddRange(*((re2::CharClassBuilder **)v3 + 4), 11, *((_DWORD *)this + 11));
  return re2::Regexp::ParseState::PushRegexp(this, (struct re2::Regexp *)v3);
}
