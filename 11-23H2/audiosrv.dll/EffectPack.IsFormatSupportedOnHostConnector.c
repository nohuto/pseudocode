/*
 * XREFs of ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     ?GetDefaultConnectorProcessingModeForSpatialStream@EffectPack@@AEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?IsCompressedFormatSupported@EffectPack@@AEAA_NAEBU_GUID@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 */

char __fastcall EffectPack::IsFormatSupportedOnHostConnector(EffectPack *this, const struct WAVEFORMATEXTENSIBLE *a2)
{
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v4; // r8d
  struct _GUID v6; // [rsp+50h] [rbp-18h] BYREF

  if ( IsCompressedSpatialFormat(&a2->Format) )
  {
    return EffectPack::IsCompressedFormatSupported(this, &a2->SubFormat);
  }
  EffectPack::GetDefaultConnectorProcessingModeForSpatialStream(this, &v6, v4);
  return (int)EffectPack::GetSharedModeEnginePeriodicity(
                (__int64)this,
                0,
                &a2->Format,
                (__int64 *)&v6,
                0,
                0LL,
                0LL,
                0LL,
                0LL) >= 0;
}
