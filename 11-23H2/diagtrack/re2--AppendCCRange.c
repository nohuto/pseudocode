/*
 * XREFs of re2::AppendCCRange @ 0x1802DA444
 * Callers:
 *     re2::AppendLiteral @ 0x1802DA4A0 (re2--AppendLiteral.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1802DA570 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     re2::AppendCCChar @ 0x1802DA300 (re2--AppendCCChar.c)
 */

void __fastcall re2::AppendCCRange(_QWORD *Src, int a2, int a3)
{
  if ( a2 <= a3 )
  {
    re2::AppendCCChar(Src, a2);
    if ( a2 < a3 )
    {
      std::string::append(Src, "-", 1uLL);
      re2::AppendCCChar(Src, a3);
    }
  }
}
