/*
 * XREFs of _re2::Regexp::Walker_re2::Frag_::WalkInternal_::_1_::dtor$1 @ 0x180367968
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x180168024 (--_V@YAXPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::Walker_re2::Frag_::WalkInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 192), 0xCuLL);
  operator delete[](*(void **)(a2 + 200));
}
