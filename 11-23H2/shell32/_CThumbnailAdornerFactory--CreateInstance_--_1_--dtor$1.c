/*
 * XREFs of _CThumbnailAdornerFactory::CreateInstance_::_1_::dtor$1 @ 0x18056FC46
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CThumbnailAdornerFactory::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80));
}
