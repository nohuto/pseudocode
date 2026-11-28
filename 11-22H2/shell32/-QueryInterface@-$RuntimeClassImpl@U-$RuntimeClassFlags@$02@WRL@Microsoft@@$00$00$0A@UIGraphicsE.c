/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CA30
 * Callers:
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FFD0 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAJAEBU_GUID@@PEAP.c)
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FFF0 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180010 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180180010.c)
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180030 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJAEBU_GUID@@PE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>>(
           a1,
           a2,
           a3);
}
