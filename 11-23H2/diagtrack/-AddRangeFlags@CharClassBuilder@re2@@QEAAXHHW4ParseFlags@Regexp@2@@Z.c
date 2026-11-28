/*
 * XREFs of ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CBA3C
 * Callers:
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CBA3C (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1802CBABC (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CECF0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C6118 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x1802CB90C (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CBA3C (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 */

void __fastcall re2::CharClassBuilder::AddRangeFlags(re2::CharClassBuilder *a1, __int64 a2, int a3, __int16 a4)
{
  char v4; // si
  int v7; // eax

  v4 = a4;
  v7 = a2;
  if ( (a4 & 0x804) == 4 || (int)a2 > 10 || a3 < 10 )
    goto LABEL_8;
  if ( (int)a2 < 10 )
    re2::CharClassBuilder::AddRangeFlags(a1, a2, 9LL);
  if ( a3 > 10 )
  {
    v7 = 11;
LABEL_8:
    if ( (v4 & 1) != 0 )
      re2::AddFoldedRange(a1, v7, a3, 0);
    else
      re2::CharClassBuilder::AddRange(a1, v7, a3);
  }
}
