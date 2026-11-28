/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$0 @ 0x18024313D
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 88) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 145LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 88) - 96LL;
    operator delete(*(void **)(a2 + 40));
  }
}
