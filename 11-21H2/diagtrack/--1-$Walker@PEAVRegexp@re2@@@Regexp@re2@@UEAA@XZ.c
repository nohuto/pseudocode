/*
 * XREFs of ??1?$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ @ 0x18029D43C
 * Callers:
 *     ??1CoalesceWalker@re2@@UEAA@XZ @ 0x18029D4F8 (--1CoalesceWalker@re2@@UEAA@XZ.c)
 *     ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x18029D510 (--_GCoalesceWalker@re2@@UEAAPEAXI@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x18029E338 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x18029E1CC (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(_QWORD *a1)
{
  *a1 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  re2::Regexp::Walker<re2::Regexp *>::Reset();
  return std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>(a1 + 1);
}
