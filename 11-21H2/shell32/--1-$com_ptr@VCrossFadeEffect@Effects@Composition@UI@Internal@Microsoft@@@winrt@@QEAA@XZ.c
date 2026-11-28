/*
 * XREFs of ??1?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x18056BEC8
 * Callers:
 *     __anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect__::_1_::dtor$0 @ 0x18015310E (__anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Eff.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x180050824 (-unconditional_release_ref@-$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@.c)
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::~com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::unconditional_release_ref(
             a1,
             a2);
  return result;
}
