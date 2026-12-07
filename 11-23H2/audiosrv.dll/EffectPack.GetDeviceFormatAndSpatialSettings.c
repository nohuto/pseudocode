/*
 * XREFs of ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 * Callers:
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@3PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?GetDeviceFormatHelper@CPolicyConfig@@AEAAJPEBGW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?ResetDeviceFormat@EffectPack@@QEAAJXZ
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?GetDefaultConnectorProcessingModeInternal@EffectPack@@AEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SED_RESOLVEOPT@@@Z
 *     ?GetSpatialAudioSettings@CEndpointCharacteristics@@QEAAJPEAUSpatialAudioSettings@@PEAUSpatialAudioEncoderDescriptor@@_KPEAI@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::GetDeviceFormatAndSpatialSettings(
        CEndpointCharacteristics **this,
        int a2,
        int a3,
        struct tWAVEFORMATEX **a4,
        struct SpatialAudioSettings **a5,
        unsigned int *a6,
        struct SpatialAudioEncoderDescriptor **a7)
{
  struct SpatialAudioSettings **v10; // rdi
  unsigned int *v11; // rsi
  struct SpatialAudioEncoderDescriptor **v12; // r14
  unsigned __int8 v13; // bl
  unsigned int DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02; // ebx
  __int64 result; // rax
  struct SpatialAudioEncoderDescriptor *v16; // rbx
  struct SpatialAudioSettings *v17; // r15
  unsigned __int64 v18; // r13
  struct SpatialAudioEncoderDescriptor *v19; // r12
  int SpatialAudioSettings; // eax
  unsigned int v21; // r13d
  __int64 v22; // rdx
  __int64 v23; // rdx
  struct SpatialAudioEncoderDescriptor *v24; // rax
  struct SpatialAudioEncoderDescriptor *v25; // [rsp+30h] [rbp-50h] BYREF
  __m256i v26; // [rsp+40h] [rbp-40h] BYREF
  __m256i v27; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v31; // [rsp+D8h] [rbp+58h] BYREF

  if ( !a4 )
  {
    v22 = 8454LL;
LABEL_22:
    DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147467261;
    goto LABEL_23;
  }
  *a4 = 0LL;
  v10 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v11 = a6;
  if ( a6 )
  {
    *a6 = 0;
    if ( !v10 )
    {
      v22 = 8465LL;
      goto LABEL_22;
    }
  }
  v12 = a7;
  if ( a7 )
  {
    *a7 = 0LL;
    if ( !v10 )
    {
      v22 = 8471LL;
      goto LABEL_22;
    }
    if ( !v11 )
    {
      v22 = 8472LL;
      goto LABEL_22;
    }
  }
  v13 = (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine(this[161]) != 0;
  EffectPack::GetDefaultConnectorProcessingModeInternal((EffectPack *)this, (GUID *)&v26, a2, 1);
  v27.m256i_i64[0] = (__int64)this;
  v27.m256i_i32[2] = a2;
  *(_OWORD *)((char *)&v27.m256i_u64[1] + 4) = *(_OWORD *)v26.m256i_i8;
  v26 = v27;
  DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                                    this[161],
                                                                    a3 != 0,
                                                                    v13,
                                                                    a2,
                                                                    &v26,
                                                                    a4);
  if ( (DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 & 0x80000000) != 0 )
  {
    result = 2290679812LL;
    if ( DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 != -2004287484 )
    {
      v22 = 8477LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02);
      return DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02;
    }
    return result;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  v16 = 0LL;
  v25 = 0LL;
  v17 = (struct SpatialAudioSettings *)CoTaskMemAlloc(0x48uLL);
  v26.m256i_i64[0] = (__int64)v17;
  if ( !v17 )
  {
    v23 = 8487LL;
    goto LABEL_25;
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( v12 )
  {
    v18 = 7506LL;
    v24 = (struct SpatialAudioEncoderDescriptor *)CoTaskMemAlloc(0x1D52uLL);
    v16 = v24;
    v25 = v24;
    if ( v24 )
    {
      v19 = v24;
      goto LABEL_14;
    }
    v23 = 8494LL;
LABEL_25:
    DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v25);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v26);
    return DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02;
  }
LABEL_14:
  v31 = 0;
  SpatialAudioSettings = CEndpointCharacteristics::GetSpatialAudioSettings(
                           (struct IPropertyStore **)this[161],
                           v17,
                           v16,
                           v18,
                           &v31);
  v21 = SpatialAudioSettings;
  if ( SpatialAudioSettings >= 0 )
  {
    *v10 = v17;
    if ( v12 )
    {
      v16 = 0LL;
      *v12 = v19;
    }
    if ( v11 )
    {
      *v11 = v31;
    }
    if ( v16 )
    {
      CoTaskMemFree(v16);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8501LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)SpatialAudioSettings);
  if ( v19 )
  {
    CoTaskMemFree(v19);
  }
  CoTaskMemFree(v17);
  return v21;
}
