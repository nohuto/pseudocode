/*
 * XREFs of ?GetAPOSupportedProcessingModes@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@AEAVCAudioSignalProcessingModeArray@@@Z
 * Callers:
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 */

__int64 __fastcall EffectPack::GetAPOSupportedProcessingModes(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v8; // r14
  BOOL v9; // eax
  int v10; // r8d

  v8 = gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)(a1 + 1168), a2);
  if ( a3 == 1
    || (v9 = CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(a1 + 1288)), v10 = 0, v9)
    || a2 == 3 )
  {
    v10 = 1;
  }
  return SystemEffectDescriptor::GetSupportedProcessingModes(v8, a4, v10);
}
