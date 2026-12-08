/*
 * XREFs of AudioServerGetSharedModeEnginePeriod
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AudioServerIsFormatSupported
 */

__int64 __fastcall AudioServerGetSharedModeEnginePeriod(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        struct tWAVEFORMATEX *a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9)
{
  GUID v9; // xmm0
  int *v11; // rdi
  _TP_TIMER **v14; // r12
  __int64 pftDueTime; // rbx
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax
  _TP_TIMER **v18; // rax
  int v19; // eax
  int IsFormatSupported; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  __int64 v22; // rdx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v23; // ebx
  __int64 v24; // rax
  int v25; // eax
  struct _GUID v26; // xmm6
  unsigned int v27; // edx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int *v30; // r15
  GUID *v31; // r12
  __int64 v32; // rdx
  int SharedModeEnginePeriodicity; // eax
  DWORD nSamplesPerSec; // r8d
  int v35; // edx
  __int64 v36; // r9
  __int64 v37; // r9
  __int64 v38; // r9
  int v40; // [rsp+30h] [rbp-D0h]
  void *v41; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v42; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v43; // [rsp+90h] [rbp-70h] BYREF
  char v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-40h]
  struct _GUID v47; // [rsp+D0h] [rbp-30h] BYREF
  struct _GUID v48; // [rsp+E0h] [rbp-20h] BYREF
  void *v49; // [rsp+F0h] [rbp-10h] BYREF
  GUID *v50; // [rsp+F8h] [rbp-8h]
  int *v51; // [rsp+100h] [rbp+0h]
  unsigned __int16 **v52; // [rsp+108h] [rbp+8h] BYREF
  struct tWAVEFORMATEX *v53; // [rsp+110h] [rbp+10h] BYREF
  char v54; // [rsp+118h] [rbp+18h]
  GUID v55; // [rsp+120h] [rbp+20h]
  GUID ActivityId; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v9 = *(GUID *)a3;
  v11 = a7;
  *(_QWORD *)&v48.Data1 = a1;
  v50 = (GUID *)a9;
  *(_QWORD *)&v47.Data1 = a7;
  v51 = a8;
  v55 = v9;
  ActivityId = v9;
  EtwEventActivityIdControl(4u, &ActivityId);
  v49 = 0LL;
  v14 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v16 = g_AudioSrvWatchDogTimerInMs;
    v17 = AudioSrvTelemetryProvider::Instance();
    v18 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v14,
            *((_TP_TIMER **)v17 + 1),
            v16,
            (_TP_TIMER *)L"AudioServerGetSharedModeEnginePeriod",
            pftDueTime);
    v11 = *(int **)&v47.Data1;
  }
  else
  {
    v18 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v49, v18);
  v19 = ValidateVadServerSettings((IID *)a3);
  IsFormatSupported = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4074LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_23;
  }
  *(_QWORD *)&v43.Data1 = &v41;
  v41 = 0LL;
  *(_QWORD *)v43.Data4 = 0LL;
  v44 = 1;
  IsFormatSupported = AudioServerIsFormatSupported(
                        *(__int64 *)&v48.Data1,
                        a2,
                        0,
                        a3,
                        a4,
                        (struct tWAVEFORMATEX **)v43.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v43);
  if ( IsFormatSupported < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4078LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)IsFormatSupported);
LABEL_8:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v41,
      0LL);
    goto LABEL_23;
  }
  v46 = 0LL;
  v45 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v45);
  IsFormatSupported = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v22 = 4081LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_12:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v45);
    goto LABEL_8;
  }
  v23 = *(_DWORD *)(a3 + 52);
  v48 = 0LL;
  v24 = *(_QWORD *)v45;
  v47 = 0LL;
  v43 = 0LL;
  v25 = (*(__int64 (__fastcall **)(_QWORD))(v24 + 56))(v45);
  EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                        *(_DWORD *)(a3 + 48),
                                        *(_DWORD *)(a3 + 56),
                                        *(_DWORD *)(a3 + 128),
                                        (CEndpointCharacteristics **)&v45,
                                        v25 == 1,
                                        0,
                                        v23,
                                        0LL,
                                        0,
                                        0,
                                        0LL,
                                        &v48,
                                        &v47,
                                        &v43,
                                        0LL,
                                        0LL);
  IsFormatSupported = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v22 = 4103LL;
    goto LABEL_11;
  }
  v26 = v48;
  v27 = *(_DWORD *)(a3 + 52);
  v52 = &v42;
  v40 = *(_DWORD *)(a3 + 68);
  v42 = 0LL;
  v53 = 0LL;
  v54 = 1;
  IsFormatSupported = DeriveConnectorFormatFromStreamFormat(
                        (EffectPack **)&v45,
                        v27,
                        (IAudioMediaType *)a4,
                        &v43,
                        &v47,
                        &v48,
                        v40,
                        &v53);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v52);
  if ( IsFormatSupported < 0 )
  {
    v28 = (unsigned int)IsFormatSupported;
    v29 = 4113LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v28);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v42,
      0LL);
    goto LABEL_12;
  }
  v30 = v51;
  v31 = v50;
  v32 = *(unsigned int *)(a3 + 52);
  v43 = v26;
  SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                  *((_QWORD **)&v45 + 1),
                                  v32,
                                  v42,
                                  &v43,
                                  a5 != 0,
                                  a6,
                                  v11,
                                  v51,
                                  v50);
  IsFormatSupported = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v28 = (unsigned int)SharedModeEnginePeriodicity;
    v29 = 4115LL;
    goto LABEL_17;
  }
  nSamplesPerSec = a4->nSamplesPerSec;
  v35 = *((_DWORD *)v42 + 1);
  if ( nSamplesPerSec != v35 )
  {
    *a6 = TranslateFrameCountBetweenSamplingRates(*a6, v35, nSamplesPerSec);
    *v11 = TranslateFrameCountBetweenSamplingRates(*v11, *(_DWORD *)(v36 + 4), a4->nSamplesPerSec);
    *v30 = TranslateFrameCountBetweenSamplingRates(*v30, *(_DWORD *)(v37 + 4), a4->nSamplesPerSec);
    v31->Data1 = TranslateFrameCountBetweenSamplingRates(v31->Data1, *(_DWORD *)(v38 + 4), a4->nSamplesPerSec);
  }
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v42,
    0LL);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v45);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v41,
    0LL);
  IsFormatSupported = 0;
LABEL_23:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v49);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)IsFormatSupported;
}
