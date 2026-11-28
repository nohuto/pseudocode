/*
 * XREFs of _CImageFactory::CreateImageFromStream_::_1_::dtor$0 @ 0x1803BD0F2
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CImageFactory::CreateImageFromStream_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}
