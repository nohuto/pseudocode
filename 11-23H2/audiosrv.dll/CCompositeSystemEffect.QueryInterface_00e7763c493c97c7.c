/*
 * XREFs of ?QueryInterface@CCompositeSystemEffect@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCompositeSystemEffect@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositeSystemEffect@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$ChainedAposSupportInterface@UIApoAcousticEchoCancellation@@@CCompositeSystemEffect@@AEAA_NXZ
 *     ??$ChainedAposSupportInterface@UIApoAuxiliaryInputConfiguration@@@CCompositeSystemEffect@@AEAA_NXZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UICompositeSystemEffect@@UIAudioProcessingObject@@UIAudioSystemEffects2@@UIAudioProcessingObjectInternal@@UIAudioSystemEffectsCustomFormats@@UIApoAcousticEchoCancellation@@UIApoAuxiliaryInputConfiguration@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::QueryInterface(
        CCompositeSystemEffect *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int CanCastTo; // ebx
  char v10; // al

  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_25385759_3236_4101_a943_25693dfb5d2d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_25385759_3236_4101_a943_25693dfb5d2d.Data1 )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_25385759_3236_4101_a943_25693dfb5d2d.Data4;
  }
  if ( v6 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data1 )
    {
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768.Data4;
    }
    if ( v7 )
    {
      goto LABEL_7;
    }
    v10 = CCompositeSystemEffect::ChainedAposSupportInterface<IApoAuxiliaryInputConfiguration>((__int64 *)this);
  }
  else
  {
    v10 = CCompositeSystemEffect::ChainedAposSupportInterface<IApoAcousticEchoCancellation>((__int64 *)this);
  }
  if ( !v10 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
LABEL_7:
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = this;
    (*(void (__fastcall **)(CCompositeSystemEffect *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ICompositeSystemEffect,IAudioProcessingObject,IAudioSystemEffects2,IAudioProcessingObjectInternal,IAudioSystemEffectsCustomFormats,IApoAcousticEchoCancellation,IApoAuxiliaryInputConfiguration>::CanCastTo(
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
