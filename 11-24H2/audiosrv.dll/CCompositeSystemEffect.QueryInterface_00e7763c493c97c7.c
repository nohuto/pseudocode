/*
 * XREFs of ?QueryInterface@CCompositeSystemEffect@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCompositeSystemEffect@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$ChainedAposSupportInterface@UIApoAcousticEchoCancellation2@@@CCompositeSystemEffect@@AEAA_NXZ
 *     ??$ChainedAposSupportInterface@UIApoAcousticEchoCancellation@@@CCompositeSystemEffect@@AEAA_NXZ
 *     ??$ChainedAposSupportInterface@UIApoAuxiliaryInputConfiguration@@@CCompositeSystemEffect@@AEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AudioAECv2APOChainFailure@@@details@wil@@QEAA_NXZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UICompositeSystemEffect@@UIAudioProcessingObject@@UIAudioSystemEffects2@@UIAudioProcessingObjectInternal@@UIAudioSystemEffectsCustomFormats@@UIApoAcousticEchoCancellation@@UIApoAcousticEchoCancellation2@@UIApoAuxiliaryInputConfiguration@@UIAudioProcessingObjectPreferredFormatSupport@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::QueryInterface(
        CCompositeSystemEffect *this,
        const struct _GUID *a2,
        void **a3)
{
  char v6; // al
  int CanCastTo; // ebx

  if ( *(_OWORD *)a2 == *(_OWORD *)&GUID_25385759_3236_4101_a943_25693dfb5d2d )
  {
    v6 = CCompositeSystemEffect::ChainedAposSupportInterface<IApoAcousticEchoCancellation>((__int64 *)this);
    goto LABEL_3;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f235855f_f06d_45b3_a63f_ee4b71509dc2.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_f235855f_f06d_45b3_a63f_ee4b71509dc2.Data4 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AudioAECv2APOChainFailure>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AudioAECv2APOChainFailure>::GetImpl'::`2'::impl) )
    {
      goto LABEL_14;
    }
    v6 = CCompositeSystemEffect::ChainedAposSupportInterface<IApoAcousticEchoCancellation2>((__int64 *)this);
LABEL_3:
    if ( v6 )
    {
      goto LABEL_4;
    }
LABEL_14:
    *a3 = 0LL;
    return 2147500034LL;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data4 )
  {
    v6 = CCompositeSystemEffect::ChainedAposSupportInterface<IApoAuxiliaryInputConfiguration>((__int64 *)this);
    goto LABEL_3;
  }
LABEL_4:
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = this;
    (*(void (__fastcall **)(CCompositeSystemEffect *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAcousticEchoCancellation2,IApoAuxiliaryInputConfiguration,IAudioProcessingObjectPreferredFormatSupport>::CanCastTo(
                  (__int64)this,
                  a2,
                  (__int64)a3);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    }
  }
  return (unsigned int)CanCastTo;
}
