/*
 * XREFs of _ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor$0 @ 0x18054FE14
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 64), 0x10uLL);
  operator delete(*(void **)(a2 + 80));
}
