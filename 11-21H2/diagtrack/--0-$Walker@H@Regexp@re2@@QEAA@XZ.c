/*
 * XREFs of ??0?$Walker@H@Regexp@re2@@QEAA@XZ @ 0x18028A08C
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18029F48C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Regexp::Walker<int>::Walker<int>(__int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)a1 = &re2::Regexp::Walker<int>::`vftable';
  v2 = (_QWORD *)(a1 + 8);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v2);
  *(_BYTE *)(a1 + 48) = 0;
  return a1;
}
