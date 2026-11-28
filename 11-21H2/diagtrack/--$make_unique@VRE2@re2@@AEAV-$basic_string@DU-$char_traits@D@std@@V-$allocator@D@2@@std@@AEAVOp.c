/*
 * XREFs of ??$make_unique@VRE2@re2@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVOptions@12@$0A@@std@@YA?AV?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAVOptions@RE2@re2@@@Z @ 0x18027C518
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x18027C9A0 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18027C6C0 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<re2::RE2,std::string &,re2::RE2::Options &,0>(
        _QWORD *a1,
        __int64 a2,
        const struct re2::RE2::Options *a3)
{
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp+8h]

  v8 = operator new(0xE0uLL);
  re2::StringPiece::StringPiece(v7, a2);
  v8[2] = 0LL;
  v8[3] = 15LL;
  *(_BYTE *)v8 = 0;
  *((_DWORD *)v8 + 8) = 1;
  *((_WORD *)v8 + 18) = 0;
  *((_BYTE *)v8 + 38) = 1;
  v8[5] = 0x800000LL;
  *((_DWORD *)v8 + 12) = 0;
  *((_DWORD *)v8 + 13) = 1;
  v8[12] = 0LL;
  v8[13] = 15LL;
  *((_BYTE *)v8 + 80) = 0;
  v8[16] = 0LL;
  v8[17] = 15LL;
  *((_BYTE *)v8 + 112) = 0;
  v8[25] = 0LL;
  v8[26] = 0LL;
  v8[27] = 0LL;
  re2::RE2::Init((re2::RE2 *)v8, (const struct re2::StringPiece *)v7, a3);
  *a1 = v8;
  return a1;
}
