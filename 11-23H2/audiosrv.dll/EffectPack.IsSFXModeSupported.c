/*
 * XREFs of ?IsSFXModeSupported@EffectPack@@AEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 * Callers:
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?IsModeSupportedForStreaming@SystemEffectDescriptor@@QEAA_NU_GUID@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 */

bool __fastcall EffectPack::IsSFXModeSupported(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3)
{
  __int64 v6; // rbp
  BOOL v7; // eax
  int v8; // r8d
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v6 = gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 144, a2);
  v7 = CEndpointCharacteristics::AreEnhancementsEnabled(*((CEndpointCharacteristics **)this + 161));
  v8 = 0;
  if ( v7 || a2 == eKeywordDetectorConnector )
  {
    v8 = 1;
  }
  v10 = (__int128)*a3;
  return SystemEffectDescriptor::IsModeSupportedForStreaming(v6, &v10, v8);
}
