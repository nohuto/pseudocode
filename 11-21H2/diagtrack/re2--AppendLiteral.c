/*
 * XREFs of re2::AppendLiteral @ 0x18029ED98
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x18029EE60 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800C8E10 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     re2::AppendCCRange @ 0x18029ED3C (re2--AppendCCRange.c)
 */

void __fastcall re2::AppendLiteral(_QWORD *Src, int a2, char a3)
{
  char v6; // r8

  if ( a2 && a2 < 128 && strchr("(){}[]*+?|.^$\\", a2) )
  {
    std::string::append(Src, 1uLL, 92);
    v6 = a2;
LABEL_9:
    std::string::append(Src, 1uLL, v6);
    return;
  }
  if ( a3 && a2 >= 97 && a2 <= 122 )
  {
    std::string::append(Src, 1uLL, 91);
    std::string::append(Src, 1uLL, a2 - 32);
    std::string::append(Src, 1uLL, a2);
    v6 = 93;
    goto LABEL_9;
  }
  re2::AppendCCRange(Src, a2, a2);
}
