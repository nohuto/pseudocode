/*
 * XREFs of ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802B6068
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x1802C4C34 (_lambda_1428d9af59d8061cc607cf44ea14b5d2_--operator().c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C5100 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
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
