/*
 * XREFs of ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 *     _lambda_467fc3282994b32af598667e1ec5bffc_::operator()
 * Callees:
 *     ?GetDefaultConnectorProcessingModeInternal@EffectPack@@AEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SED_RESOLVEOPT@@@Z
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

__int64 __fastcall EffectPack::GetDeviceFormat(
        CEndpointCharacteristics **this,
        char a2,
        unsigned __int8 a3,
        int a4,
        struct tWAVEFORMATEX **a5)
{
  CEndpointCharacteristics *v9; // rcx
  __m256i v11; // [rsp+30h] [rbp-48h] BYREF
  __m256i v12; // [rsp+50h] [rbp-28h]

  EffectPack::GetDefaultConnectorProcessingModeInternal((EffectPack *)this, (GUID *)&v11, a4, 1);
  v9 = this[161];
  *(_OWORD *)((char *)&v12.m256i_u64[1] + 4) = *(_OWORD *)v11.m256i_i8;
  v12.m256i_i64[0] = (__int64)this;
  v12.m256i_i32[2] = a4;
  v11 = v12;
  return CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
           v9,
           a2,
           a3,
           a4,
           &v11,
           a5);
}
