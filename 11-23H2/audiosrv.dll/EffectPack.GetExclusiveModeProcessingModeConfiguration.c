/*
 * XREFs of ?GetExclusiveModeProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 * Callers:
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 * Callees:
 *     ?GetDefaultConnectorProcessingModeInternal@EffectPack@@AEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SED_RESOLVEOPT@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     __security_check_cookie
 */

void __fastcall EffectPack::GetExclusiveModeProcessingModeConfiguration(
        EffectPack *this,
        int a2,
        struct _GUID *a3,
        struct _GUID *a4,
        struct _GUID *a5)
{
  GUID *DefaultConnectorProcessingModeInternal; // rax
  GUID v10; // [rsp+20h] [rbp-58h] BYREF
  GUID v11; // [rsp+30h] [rbp-48h] BYREF

  v10 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  if ( (unsigned int)EffectPack::IsConnectorModeSupported((__int64 *)this, a2, 0, &v10) )
  {
    DefaultConnectorProcessingModeInternal = &v10;
    v10 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
  else
  {
    DefaultConnectorProcessingModeInternal = EffectPack::GetDefaultConnectorProcessingModeInternal(this, &v11, a2, 0);
  }
  if ( a3 )
  {
    *a3 = *DefaultConnectorProcessingModeInternal;
  }
  if ( a4 )
  {
    *a4 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
  if ( a5 )
  {
    *a5 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
}
