/*
 * XREFs of ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMixFormatCache@CEndpointCharacteristics@@QEAAJW4CMFC_OPTIONS@@@Z
 *     ?ConfirmDeviceFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 *     ?ConnectorProbablySupportsFormat@CEndpointCharacteristics@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeviceInUse@AEError@@YA_NJ@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetSharedModeEnginePeriodicityForTranslatedProcessingMode@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@AEAVCAudioSignalProcessingModeMap@@W4PeriodicityType@@PEAI555@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProcessingPeriod@CEndpointCharacteristics@@QEAAJAEB_J@Z
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_
 *     wil::details::lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___::_lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___
 *     wil::scope_exit__lambda_62bb85b558299d82bb4c5e75b377b735___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EffectPack::SetDeviceFormatSwAudioEngine(EffectPack *this, __int32 a2, struct tWAVEFORMATEX *a3)
{
  int v6; // eax
  unsigned int DeviceFormatAndSpatialSettings; // esi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v14; // esi
  CEndpointCharacteristics *v15; // r15
  __int64 *v16; // rdx
  struct _GUID v17; // xmm6
  unsigned int SharedModeEnginePeriodicityForTranslatedProcessingMode; // edi
  struct EffectPack *v19; // rdx
  int v20; // eax
  int v21; // eax
  void *v22; // rcx
  int updated; // eax
  __int128 *v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  struct _GUID v29; // [rsp+58h] [rbp-59h] BYREF
  char v30; // [rsp+68h] [rbp-49h]
  EffectPack *v31; // [rsp+78h] [rbp-39h]
  char v32; // [rsp+80h] [rbp-31h]
  _QWORD v33[3]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v34[32]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  int v36; // [rsp+118h] [rbp+67h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v37; // [rsp+120h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+128h] [rbp+77h] BYREF
  __int64 v39; // [rsp+130h] [rbp+7Fh] BYREF

  v37 = a2;
  v31 = this;
  v32 = 1;
  if ( a3 )
  {
    v9 = ValidateUncompressedWaveFormatEx(a3);
    DeviceFormatAndSpatialSettings = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8619LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v9);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v29 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration(this, a2, &v29, 0LL, 0LL);
    v14 = v37;
    v15 = (CEndpointCharacteristics *)*((_QWORD *)this + 198);
    if ( (unsigned __int64)(int)v37 >= *((_QWORD *)this + 236) )
    {
      _o_terminate(v11, v10, v12, v13);
      __debugbreak();
      JUMPOUT(0x180037B6DLL);
    }
    v16 = (__int64 *)(*((_QWORD *)this + 237) + 24LL * (int)v37);
    v36 = 0;
    v17 = v29;
    SharedModeEnginePeriodicityForTranslatedProcessingMode = CEndpointCharacteristics::GetSharedModeEnginePeriodicityForTranslatedProcessingMode(
                                                               (__int64)v15,
                                                               v37,
                                                               &a3->wFormatTag,
                                                               &v29,
                                                               v16,
                                                               0,
                                                               &v36,
                                                               0LL,
                                                               0LL,
                                                               0LL);
    if ( SharedModeEnginePeriodicityForTranslatedProcessingMode == -2004287480 )
    {
      v29 = v17;
      if ( CEndpointCharacteristics::ConnectorProbablySupportsFormat(v15, v14, &v29, a3) )
      {
        SharedModeEnginePeriodicityForTranslatedProcessingMode = -2005139389;
      }
    }
    DeviceFormatAndSpatialSettings = 0;
    if ( !AEError::DeviceInUse((AEError *)SharedModeEnginePeriodicityForTranslatedProcessingMode) )
    {
      DeviceFormatAndSpatialSettings = SharedModeEnginePeriodicityForTranslatedProcessingMode;
    }
    if ( (DeviceFormatAndSpatialSettings & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8438LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatAndSpatialSettings);
      if ( DeviceFormatAndSpatialSettings != -2004287480 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8639LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)DeviceFormatAndSpatialSettings);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
      v20 = CEndpointCharacteristics::TryAddFormat(*((CEndpointCharacteristics **)this + 198), v19, a3);
      DeviceFormatAndSpatialSettings = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8632LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v20);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
      v29 = v17;
      v21 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v29, (unsigned int)v37, 0);
      DeviceFormatAndSpatialSettings = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8635LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v21);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
    }
    pv = 0LL;
    *(_QWORD *)&v29.Data1 = &pv;
    *(_QWORD *)v29.Data4 = 0LL;
    v30 = 1;
    DeviceFormatAndSpatialSettings = EffectPack::GetDeviceFormatAndSpatialSettings(
                                       (CEndpointCharacteristics **)this,
                                       0,
                                       0,
                                       (LPVOID *)v29.Data4,
                                       0LL,
                                       0LL,
                                       0LL);
    if ( v30 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        *(void ***)&v29.Data1,
        *(void **)v29.Data4);
    }
    if ( (DeviceFormatAndSpatialSettings & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8644LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatAndSpatialSettings);
      v22 = pv;
      pv = 0LL;
      if ( v22 )
      {
        CoTaskMemFree(v22);
      }
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
                *((CEndpointCharacteristics **)this + 198),
                0,
                v37,
                a3);
    DeviceFormatAndSpatialSettings = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8647LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)updated);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v24 = (__int128 *)lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_(
                        v33,
                        (__int64)this,
                        (__int64)&v37,
                        (__int64)&pv);
    wil::scope_exit__lambda_62bb85b558299d82bb4c5e75b377b735___((__int64)v34, v24);
    v25 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eHostProcessConnector);
    DeviceFormatAndSpatialSettings = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8656LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
      wil::details::lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___::_lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___((__int64)v34);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v26 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eKeywordDetectorConnector);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        8660LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v26);
    }
    v39 = 0LL;
    v27 = CEndpointCharacteristics::SetProcessingPeriod(*((CEndpointCharacteristics **)this + 198), (BYTE *)&v39);
    DeviceFormatAndSpatialSettings = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8669LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v27);
      wil::details::lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___::_lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___((__int64)v34);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v29 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration(this, v37, &v29, 0LL, 0LL);
    v28 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v29, (unsigned int)v37, 1);
    DeviceFormatAndSpatialSettings = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8681LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v28);
      wil::details::lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___::_lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___((__int64)v34);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v34[24] = 0;
    wil::details::lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___::_lambda_call__lambda_1f376ed2ab9e9bad798fcea9f1b3d816___((__int64)v34);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
  }
  else
  {
    v6 = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(*((CEndpointCharacteristics **)this + 198), 0, a2, 0LL);
    DeviceFormatAndSpatialSettings = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8613LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v6);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
  }
  return 0LL;
}
