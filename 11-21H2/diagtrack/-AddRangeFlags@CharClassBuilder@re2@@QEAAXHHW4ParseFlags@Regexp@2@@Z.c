/*
 * XREFs of ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94
 * Callers:
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802930CC (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x18028FC54 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 */

void __fastcall re2::CharClassBuilder::AddRangeFlags(re2::CharClassBuilder *a1, __int64 a2, int a3, unsigned int a4)
{
  int v5; // ebp

  v5 = a4 & 0x804;
  while ( v5 != 4 && (int)a2 <= 10 && a3 >= 10 )
  {
    if ( (int)a2 < 10 )
      re2::CharClassBuilder::AddRangeFlags(a1, a2, 9LL, a4);
    if ( a3 <= 10 )
      return;
    a2 = 11LL;
  }
  if ( (a4 & 1) != 0 )
    re2::AddFoldedRange(a1, a2, a3, 0);
  else
    re2::CharClassBuilder::AddRange(a1, a2, a3);
}
