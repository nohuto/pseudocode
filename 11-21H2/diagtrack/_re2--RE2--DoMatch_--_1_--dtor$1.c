/*
 * XREFs of _re2::RE2::DoMatch_::_1_::dtor$1 @ 0x180329E5E
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x180178F58 (--_V@YAXPEAX_K@Z.c)
 */

void __fastcall re2::RE2::DoMatch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 72), 0x10uLL);
  operator delete[](*(void **)(a2 + 80));
}
