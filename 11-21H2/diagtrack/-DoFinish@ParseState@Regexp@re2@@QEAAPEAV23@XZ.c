/*
 * XREFs of ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1802902A0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x180290114 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 */

struct re2::Regexp *__fastcall re2::Regexp::ParseState::DoFinish(re2::Regexp::ParseState *this)
{
  re2::Regexp::ParseState *v2; // rcx
  struct re2::Regexp *v3; // rdx

  re2::Regexp::ParseState::DoAlternation((re2::Regexp **)this);
  v3 = (struct re2::Regexp *)*((_QWORD *)this + 4);
  if ( v3 && *((_QWORD *)v3 + 2) )
  {
    **((_DWORD **)this + 3) = 6;
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = *(_OWORD *)((char *)this + 8);
    return 0LL;
  }
  else
  {
    *((_QWORD *)this + 4) = 0LL;
    return re2::Regexp::ParseState::FinishRegexp(v2, v3);
  }
}
