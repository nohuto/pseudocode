/*
 * XREFs of ?ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpStatus@3@@Z @ 0x1802CD290
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@Z @ 0x1802CD12C (-ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@.c)
 */

char __fastcall re2::Regexp::ParseState::ParseCCRange(
        re2::Regexp::ParseState *this,
        struct re2::StringPiece *a2,
        struct re2::RuneRange *a3,
        const struct re2::StringPiece *a4,
        struct re2::RegexpStatus *a5)
{
  unsigned __int64 v9; // rcx
  _BYTE *v10; // rax
  __int128 v12; // [rsp+30h] [rbp-28h]

  v12 = *(_OWORD *)a2;
  if ( !re2::Regexp::ParseState::ParseCCCharacter(this, a2, a3, a4, a5) )
    return 0;
  v9 = *((_QWORD *)a2 + 1);
  if ( v9 < 2 || **(_BYTE **)a2 != 45 || (v10 = (_BYTE *)(*(_QWORD *)a2 + 1LL), *v10 == 93) )
  {
    *((_DWORD *)a3 + 1) = *(_DWORD *)a3;
  }
  else
  {
    *(_QWORD *)a2 = v10;
    *((_QWORD *)a2 + 1) = v9 - 1;
    if ( !re2::Regexp::ParseState::ParseCCCharacter(this, a2, (struct re2::RuneRange *)((char *)a3 + 4), a4, a5) )
      return 0;
    if ( *((_DWORD *)a3 + 1) < *(_DWORD *)a3 )
    {
      *(_DWORD *)a5 = 4;
      *((_QWORD *)&v12 + 1) = *(_QWORD *)a2 - v12;
      *(_OWORD *)((char *)a5 + 8) = v12;
      return 0;
    }
  }
  return 1;
}
