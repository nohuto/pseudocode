/*
 * XREFs of ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetConnectorProcessingMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@I@Z
 *     ?GetConnectorProcessingModeCount@EffectPack@@QEAAIW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDefaultConnectorProcessingModeForSpatialStream@EffectPack@@AEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     _lambda_abb61ebb95f9f74c760f57157f67c392_::operator()
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?ResolveAllOverridingChains@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 */

__int64 __fastcall EffectPack::GetSupportedConnectorModesInternal(unsigned __int64 *a1, int a2, int a3, int a4)
{
  unsigned __int64 v4; // rdi
  CEndpointCharacteristics *v8; // rcx

  v4 = a2;
  if ( !a2 )
  {
    v8 = (CEndpointCharacteristics *)a1[161];
    if ( !*((_BYTE *)v8 + 8235) && !CEndpointCharacteristics::AreEnhancementsEnabled(v8) && a3 != 1 )
    {
      return (__int64)(a1 + 204);
    }
  }
  if ( !a4 )
  {
    EffectPack::ResolveAllOverridingChains((EffectPack *)a1, v4);
  }
  return gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 174, v4);
}
