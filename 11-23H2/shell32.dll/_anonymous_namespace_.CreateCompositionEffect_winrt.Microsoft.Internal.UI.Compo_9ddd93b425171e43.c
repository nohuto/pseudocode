/*
 * XREFs of _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_
 * Callers:
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 * Callees:
 *     ??$as@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@1@PEAV234567@@Z
 *     ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGaussianBlurEffect@Effects@Composition@UI@Internal@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(
        _QWORD *a1)
{
  int v2; // eax
  volatile int *v3; // rdx
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,>(&v7);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      110LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v2,
      v5);
  }
  winrt::impl::as<winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,0>(
    a1,
    v7);
  if ( v7 )
  {
    winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::unconditional_release_ref(&v7, v3);
  }
  return a1;
}
