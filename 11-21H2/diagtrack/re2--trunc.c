/*
 * XREFs of re2::trunc @ 0x1802897BC
 * Callers:
 *     _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x180288138 (_lambda_1428d9af59d8061cc607cf44ea14b5d2_--operator().c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800C28F4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800C28F4.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?BV?$allocator@D@std@@@StringPiece@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180287B7C (--$-BV-$allocator@D@std@@@StringPiece@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall re2::trunc(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  char *v6[4]; // [rsp+30h] [rbp-38h] BYREF

  v5[0] = a1;
  if ( a2[1] >= 0x64uLL )
  {
    v5[0] = *a2;
    v5[1] = 100LL;
    v3 = re2::StringPiece::operator<std::allocator<char>> std::string((__int64)v5, v6);
    std::operator+<char>((__int64)a1, v3, (__int64)"...");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v6);
  }
  else
  {
    re2::StringPiece::operator<std::allocator<char>> std::string((__int64)a2, a1);
  }
  return a1;
}
