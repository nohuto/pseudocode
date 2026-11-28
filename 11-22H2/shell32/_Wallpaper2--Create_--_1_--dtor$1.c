/*
 * XREFs of _Wallpaper2::Create_::_1_::dtor$1 @ 0x1801882AE
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Wallpaper2::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}
