/*
 * XREFs of ??0CCompositeSystemEffect@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCCompositeSystemEffect@@UICompositeSystemEffect@@AEAPEBU_tlgProvider_t@@AEAW4APO_TYPE@@AEAW4FormatChangePosition@@AEAW4AUDIO_DIRECTION@@AEAIAEAPEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUICompositeSystemEffect@@AEAPEBU_tlgProvider_t@@AEAW4APO_TYPE@@AEAW4FormatChangePosition@@AEAW4AUDIO_DIRECTION@@AEAIAEAPEBU_GUID@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICompositeSystemEffect@@UIAudioProcessingObject@@UIAudioSystemEffects2@@UIAudioProcessingObjectInternal@@UIAudioSystemEffectsCustomFormats@@UIApoAcousticEchoCancellation@@UIApoAcousticEchoCancellation2@@UIApoAuxiliaryInputConfiguration@@UIAudioProcessingObjectPreferredFormatSupport@@@WRL@Microsoft@@QEAA@XZ
 */

CCompositeSystemEffect *__fastcall CCompositeSystemEffect::CCompositeSystemEffect(CCompositeSystemEffect *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>((__int64)this);
  *(_QWORD *)this = &CCompositeSystemEffect::`vftable';
  *((_QWORD *)this + 1) = &CCompositeSystemEffect::`vftable'{for `IAudioProcessingObject'};
  *((_QWORD *)this + 2) = &CCompositeSystemEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>'};
  *((_QWORD *)this + 3) = &CCompositeSystemEffect::`vftable'{for `IAudioProcessingObjectInternal'};
  *((_QWORD *)this + 4) = &CCompositeSystemEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>'};
  *((_QWORD *)this + 5) = &CCompositeSystemEffect::`vftable'{for `IApoAcousticEchoCancellation'};
  *((_QWORD *)this + 6) = &CCompositeSystemEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>'};
  *((_QWORD *)this + 7) = &CCompositeSystemEffect::`vftable'{for `IApoAuxiliaryInputConfiguration'};
  *((_QWORD *)this + 8) = &CCompositeSystemEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioProcessingObjectPreferredFormatSupport>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return this;
}
