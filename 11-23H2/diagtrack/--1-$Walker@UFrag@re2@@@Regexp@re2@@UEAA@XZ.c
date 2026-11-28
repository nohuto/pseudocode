/*
 * XREFs of ??1?$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ @ 0x1802C8714
 * Callers:
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C8864 (--1Compiler@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@UFrag@re2@@@Regexp@re2@@UEAAPEAXI@Z @ 0x1802C88D0 (--_G-$Walker@UFrag@re2@@@Regexp@re2@@UEAAPEAXI@Z.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$0 @ 0x1803678BA (_re2--Compiler--Compiler_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1802CA9B0 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

__int64 __fastcall re2::Regexp::Walker<re2::Frag>::~Walker<re2::Frag>(_QWORD *a1)
{
  *a1 = &re2::Regexp::Walker<re2::Frag>::`vftable';
  re2::Regexp::Walker<re2::Frag>::Reset();
  return std::deque<re2::WalkState<re2::Frag>>::~deque<re2::WalkState<re2::Frag>>(a1 + 1);
}
