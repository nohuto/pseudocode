/*
 * XREFs of ?ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@Z @ 0x180291548
 * Callers:
 *     ?ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpStatus@3@@Z @ 0x1802916A4 (-ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpSt.c)
 * Callees:
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 */

bool __fastcall re2::Regexp::ParseState::ParseCCCharacter(
        re2::Regexp::ParseState *this,
        struct re2::StringPiece *a2,
        re2 *a3,
        const struct re2::StringPiece *a4,
        struct re2::RegexpStatus *a5)
{
  if ( *((_QWORD *)a2 + 1) )
  {
    if ( **(_BYTE **)a2 == 92 )
      return re2::ParseEscape(a2, a3, a5, *((unsigned int *)this + 11));
    else
      return (int)re2::StringPieceToRune(a3) >= 0;
  }
  else
  {
    *(_DWORD *)a5 = 5;
    *(_OWORD *)((char *)a5 + 8) = *(_OWORD *)a4;
    return 0;
  }
}
