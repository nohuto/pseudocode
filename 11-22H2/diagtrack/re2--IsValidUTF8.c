/*
 * XREFs of re2::IsValidUTF8 @ 0x1802CD8A4
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CECD8 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 */

char __fastcall re2::IsValidUTF8(__int128 *a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h]
  char v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  while ( *((_QWORD *)&v2 + 1) )
  {
    if ( (int)re2::StringPieceToRune((re2 *)&v3) < 0 )
      return 0;
  }
  return 1;
}
