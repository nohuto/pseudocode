/*
 * XREFs of ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 * Callees:
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetDevicePipeFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetDeviceDefaults(
        CEndpointCharacteristics ***a1,
        __int32 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4,
        struct tWAVEFORMATEX **a5,
        __int64 *a6,
        __int64 *a7)
{
  struct tWAVEFORMATEX *v11; // rcx
  unsigned int ConnectorFormatForProcessingMode; // ebx
  void *v13; // rcx
  __int64 v14; // rax
  int DevicePipeFormat; // eax
  struct tWAVEFORMATEX *v16; // rax
  int ProcessingPeriod; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  void *v21[2]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v22; // [rsp+30h] [rbp-30h] BYREF
  void **v23; // [rsp+40h] [rbp-20h]
  struct tWAVEFORMATEX *v24; // [rsp+48h] [rbp-18h] BYREF
  char v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a7 || a6 )
  {
    ProcessingPeriod = EffectPack::GetProcessingPeriod(a1[1], eHostProcessConnector, (BSTR *)a6, a7);
    ConnectorFormatForProcessingMode = ProcessingPeriod;
    if ( ProcessingPeriod < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3190LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)ProcessingPeriod);
      return ConnectorFormatForProcessingMode;
    }
  }
  v11 = 0LL;
  v21[0] = 0LL;
  if ( a4 )
  {
    v23 = v21;
    v24 = 0LL;
    v25 = 1;
    v22 = *a3;
    ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(a1[1], a2, &v22, &v24);
    if ( v25 )
    {
      v13 = *v23;
      *v23 = v24;
      if ( v13 )
      {
        CoTaskMemFree(v13);
      }
    }
    if ( (ConnectorFormatForProcessingMode & 0x80000000) != 0 )
    {
      v20 = ConnectorFormatForProcessingMode;
      v19 = 3200LL;
      goto LABEL_30;
    }
    v11 = (struct tWAVEFORMATEX *)v21[0];
  }
  if ( a5 )
  {
    v22 = *a3;
    if ( EffectPack::CanProcessingModeBeParameterized((EffectPack *)a1[1], &v22, a2) )
    {
      goto LABEL_19;
    }
    v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
    {
      v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    }
    if ( !v14 && (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)a1[1], a2, 0) )
    {
LABEL_19:
      v22 = *a3;
      DevicePipeFormat = EffectPack::GetDevicePipeFormat(
                           (EffectPack *)a1[1],
                           (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                           &v22,
                           a5);
      ConnectorFormatForProcessingMode = DevicePipeFormat;
      if ( DevicePipeFormat >= 0 )
      {
LABEL_20:
        v11 = (struct tWAVEFORMATEX *)v21[0];
        goto LABEL_21;
      }
      v19 = 3213LL;
    }
    else
    {
      v22 = *a3;
      DevicePipeFormat = CEndpointCharacteristics::TryGetDevicePipeFormat(
                           (CEndpointCharacteristics *)*a1,
                           (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                           &v22,
                           a5);
      ConnectorFormatForProcessingMode = DevicePipeFormat;
      if ( DevicePipeFormat >= 0 )
      {
        if ( *a5 )
        {
          goto LABEL_20;
        }
        v22 = *a3;
        DevicePipeFormat = EffectPack::GetMixFormat(
                             (EffectPack *)a1[1],
                             (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                             &v22,
                             a5);
        ConnectorFormatForProcessingMode = DevicePipeFormat;
        if ( DevicePipeFormat >= 0 )
        {
          goto LABEL_20;
        }
        v19 = 3225LL;
      }
      else
      {
        v19 = 3218LL;
      }
    }
    v20 = (unsigned int)DevicePipeFormat;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)v20);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v21);
    return ConnectorFormatForProcessingMode;
  }
LABEL_21:
  if ( a4 )
  {
    v16 = v11;
    v11 = 0LL;
    *a4 = v16;
  }
  v21[0] = 0LL;
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return 0LL;
}
