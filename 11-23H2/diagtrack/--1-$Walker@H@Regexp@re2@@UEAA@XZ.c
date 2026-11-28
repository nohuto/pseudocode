/*
 * XREFs of ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x1802C5E8C
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ??1ToStringWalker@re2@@UEAA@XZ @ 0x1802C5F58 (--1ToStringWalker@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x1802C6040 (--_G-$Walker@H@Regexp@re2@@UEAAPEAXI@Z.c)
 *     ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x1802C60B0 (--_ENumCapturesWalker@re2@@UEAAPEAXI@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x1802CE430 (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802DAC8C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1802C7588 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 */

__int64 __fastcall re2::Regexp::Walker<int>::~Walker<int>(_QWORD *a1)
{
  *a1 = &re2::Regexp::Walker<int>::`vftable';
  re2::Regexp::Walker<int>::Reset();
  return std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>(a1 + 1);
}
