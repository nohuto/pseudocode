/*
 * XREFs of ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x18028A188
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ??1ToStringWalker@re2@@UEAA@XZ @ 0x18028A254 (--1ToStringWalker@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x18028A340 (--_G-$Walker@H@Regexp@re2@@UEAAPEAXI@Z.c)
 *     ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x18028A3B0 (--_ENumCapturesWalker@re2@@UEAAPEAXI@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18029F48C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18028B8C4 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 */

__int64 __fastcall re2::Regexp::Walker<int>::~Walker<int>(_QWORD *a1)
{
  *a1 = &re2::Regexp::Walker<int>::`vftable';
  re2::Regexp::Walker<int>::Reset();
  return std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>(a1 + 1);
}
