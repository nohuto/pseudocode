/*
 * XREFs of re2::StringPieceToRune @ 0x1802CEFFC
 * Callers:
 *     re2::IsValidUTF8 @ 0x1802CC604 (re2--IsValidUTF8.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CC9A0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@Z @ 0x1802CD12C (-ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x1802CD63C (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CDA38 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CDD5C (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x18034194C (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x180341A20 (-fullrune@re2@@YAHPEBDH@Z.c)
 */

__int64 __fastcall re2::StringPieceToRune(re2 *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  int *v7; // rcx
  const char *v8; // r8
  __int64 result; // rax

  v3 = 4;
  if ( *(_QWORD *)(a2 + 8) < 4uLL )
    v3 = *(_DWORD *)(a2 + 8);
  if ( !(unsigned int)re2::fullrune(*(re2 **)a2, (const char *)v3, a3) )
    goto LABEL_6;
  result = re2::chartorune(this, v7, v8);
  if ( *(int *)this > 1114111 )
  {
    *(_DWORD *)this = 65533;
LABEL_6:
    *(_DWORD *)a3 = 13;
    result = 0xFFFFFFFFLL;
    *(_OWORD *)(a3 + 8) = 0uLL;
    return result;
  }
  if ( (_DWORD)result == 1 && *(_DWORD *)this == 65533 )
    goto LABEL_6;
  *(_QWORD *)a2 += (int)result;
  *(_QWORD *)(a2 + 8) -= (int)result;
  return result;
}
