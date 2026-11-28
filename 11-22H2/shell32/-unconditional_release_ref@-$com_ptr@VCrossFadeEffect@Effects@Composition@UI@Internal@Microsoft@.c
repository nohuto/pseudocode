/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x18005460C
 * Callers:
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_ @ 0x1800540DC (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effe.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_ @ 0x1800C3388 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Comp_ea_1800C3388.c)
 *     ??1?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x1805FCE20 (--1-$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::unconditional_release_ref(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(v2);
}
