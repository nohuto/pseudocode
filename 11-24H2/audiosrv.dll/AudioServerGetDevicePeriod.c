/*
 * XREFs of AudioServerGetDevicePeriod
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioServerGetDevicePeriod(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  _TP_TIMER **v8; // r12
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  int v13; // eax
  int ConnectorFormatForProcessingMode; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  struct tWAVEFORMATEX *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  struct _GUID v20; // xmm6
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int SharedModeEnginePeriodicity; // eax
  unsigned __int16 *v25; // [rsp+88h] [rbp-80h] BYREF
  int v26; // [rsp+90h] [rbp-78h] BYREF
  EffectPack *v27[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h]
  struct _GUID v29; // [rsp+B8h] [rbp-50h] BYREF
  void *v30; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 **v31; // [rsp+D0h] [rbp-38h] BYREF
  struct tWAVEFORMATEX *v32; // [rsp+D8h] [rbp-30h] BYREF
  char v33; // [rsp+E0h] [rbp-28h]
  GUID v34; // [rsp+E8h] [rbp-20h]
  GUID ActivityId; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v34 = *(GUID *)a3;
  ActivityId = v34;
  EtwEventActivityIdControl(4u, &ActivityId);
  v30 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"AudioServerGetDevicePeriod",
            pftDueTime);
  }
  else
  {
    v12 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v30, v12);
  v13 = ValidateVadServerSettings((IID *)a3);
  ConnectorFormatForProcessingMode = v13;
  if ( v13 >= 0 )
  {
    v28 = 0LL;
    *(_OWORD *)v27 = 0LL;
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a2,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v27);
    ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor < 0 )
    {
      v18 = 4004LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_9:
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v27);
      goto LABEL_23;
    }
    if ( a5 )
    {
      v29 = 0LL;
      v19 = (*(__int64 (__fastcall **)(EffectPack *))(*(_QWORD *)v27[0] + 56LL))(v27[0]);
      EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                            *(_DWORD *)(a3 + 48),
                                            *(_DWORD *)(a3 + 56),
                                            *(_DWORD *)(a3 + 128),
                                            v27,
                                            v19 == 1,
                                            0,
                                            eHostProcessConnector,
                                            0LL,
                                            0,
                                            0,
                                            0LL,
                                            &v29,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0LL);
      ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor;
      if ( EndpointCharacteristicsDescriptor < 0 )
      {
        v18 = 4028LL;
        goto LABEL_8;
      }
      v20 = v29;
      v31 = &v25;
      v25 = 0LL;
      v32 = 0LL;
      v33 = 1;
      ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                           (CEndpointCharacteristics **)v27[1],
                                           0,
                                           &v29,
                                           &v32);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v31);
      if ( ConnectorFormatForProcessingMode < 0 )
      {
        v21 = (unsigned int)ConnectorFormatForProcessingMode;
        v22 = 4032LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)v21);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v25,
          0LL);
        goto LABEL_9;
      }
      v26 = 0;
      v29 = v20;
      SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                      (_QWORD *)v27[1],
                                      0LL,
                                      v25,
                                      &v29,
                                      0,
                                      &v26,
                                      0LL,
                                      0LL,
                                      0LL);
      ConnectorFormatForProcessingMode = SharedModeEnginePeriodicity;
      if ( SharedModeEnginePeriodicity < 0 )
      {
        v21 = (unsigned int)SharedModeEnginePeriodicity;
        v22 = 4036LL;
        goto LABEL_15;
      }
      *a5 = (unsigned int)(int)((double)v26 * 10000000.0 / (double)*((int *)v25 + 1) + 0.5);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v25,
        0LL);
    }
    if ( !a6
      || (EndpointCharacteristicsDescriptor = EffectPack::GetMinProcessingPeriodForExclusiveMode(v27[1], v16, a6, v17),
          ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor,
          EndpointCharacteristicsDescriptor >= 0) )
    {
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v27);
      ConnectorFormatForProcessingMode = 0;
      goto LABEL_23;
    }
    v18 = 4044LL;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4001LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v13);
LABEL_23:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)ConnectorFormatForProcessingMode;
}
