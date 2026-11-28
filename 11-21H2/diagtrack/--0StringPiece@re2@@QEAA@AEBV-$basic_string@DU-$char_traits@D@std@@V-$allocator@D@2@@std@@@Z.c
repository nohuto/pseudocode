/*
 * XREFs of ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18027C6C0
 * Callers:
 *     ??$make_unique@VRE2@re2@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVOptions@12@$0A@@std@@YA?AV?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAVOptions@RE2@re2@@@Z @ 0x18027C518 (--$make_unique@VRE2@re2@@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAVOp.c)
 *     _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x180288138 (_lambda_1428d9af59d8061cc607cf44ea14b5d2_--operator().c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall re2::StringPiece::StringPiece(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a2;
  if ( a2[3] >= 0x10uLL )
    v2 = (_QWORD *)*a2;
  *a1 = v2;
  a1[1] = a2[2];
  return a1;
}
