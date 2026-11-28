/*
 * XREFs of ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x1802CBD08
 * Callers:
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1802CBEB8 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CBFFC (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CC0C4 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 */

void __fastcall re2::Regexp::ParseState::DoAlternation(re2::Regexp **this)
{
  re2::Regexp *v2; // rcx

  re2::Regexp::ParseState::DoVerticalBar((re2::Regexp::ParseState *)this);
  v2 = this[4];
  this[4] = (re2::Regexp *)*((_QWORD *)v2 + 2);
  re2::Regexp::Decref(v2);
  re2::Regexp::ParseState::DoCollapse(this, 6LL);
}
