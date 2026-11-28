/*
 * XREFs of ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1802CD820
 * Callers:
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CCFE0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1802CD158 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD29C (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802CF5B4 (-PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x1802CF6D0 (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 * Callees:
 *     ??_GCharClassBuilder@re2@@QEAAPEAXI@Z @ 0x1802C731C (--_GCharClassBuilder@re2@@QEAAPEAXI@Z.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1802C7FE8 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 */

struct re2::Regexp *__fastcall re2::Regexp::ParseState::FinishRegexp(
        re2::Regexp::ParseState *this,
        struct re2::Regexp *a2)
{
  re2::CharClassBuilder *v4; // rdi

  if ( !a2 )
    return 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  if ( *(_BYTE *)a2 == 20 )
  {
    v4 = (re2::CharClassBuilder *)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      *((_QWORD *)a2 + 4) = 0LL;
      *((_QWORD *)a2 + 3) = re2::CharClassBuilder::GetCharClass(v4);
      re2::CharClassBuilder::`scalar deleting destructor'((char **)v4);
    }
  }
  return a2;
}
