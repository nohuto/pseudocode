/*
 * XREFs of AudioServerGetMixFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetVirtualSurroundEffectMode@CEndpointCharacteristics@@QEAAIXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?TryGetOverridingMixFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqttq_EtwEventWriteTransfer
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall AudioServerGetMixFormat(__int64 a1, wchar_t *a2, __int64 a3, _QWORD *a4)
{
  _TP_TIMER **v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int EndpointCharacteristicsDescriptor; // edi
  __int64 v16; // r8
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v17; // ebx
  int v18; // eax
  struct _GUID v19; // xmm6
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v20; // edx
  unsigned __int8 v21; // r14
  WORD v22; // r8
  struct tWAVEFORMATEX *v23; // rax
  int v24; // r8d
  int (__fastcall *v25)(struct IAudioPolicyManager *, __int64, __int64 *); // rbx
  __int64 v26; // rdx
  _DWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v31; // edx
  int OverridingMixFormat; // ebx
  void *v33; // rax
  int v34; // eax
  int pvData; // [rsp+80h] [rbp-80h] BYREF
  struct tWAVEFORMATEX *v37; // [rsp+88h] [rbp-78h] BYREF
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  void **p_Src; // [rsp+A0h] [rbp-60h] BYREF
  struct tWAVEFORMATEX *v41; // [rsp+A8h] [rbp-58h] BYREF
  char v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h] BYREF
  void *v44; // [rsp+C0h] [rbp-40h] BYREF
  CEndpointCharacteristics *v45[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h]
  void *v47; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-18h] BYREF
  void *v49[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v50; // [rsp+100h] [rbp+0h] BYREF
  GUID v51; // [rsp+110h] [rbp+10h]
  GUID ActivityId; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID v53; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v51 = *(GUID *)a3;
  ActivityId = v51;
  EtwEventActivityIdControl(4u, &ActivityId);
  v49[0] = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"AudioServerGetMixFormat",
            v9);
  }
  else
  {
    v12 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v49, v12);
  Src = 0LL;
  *(_OWORD *)v45 = 0LL;
  v44 = 0LL;
  v50 = 0LL;
  v46 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zqttq_EtwEventWriteTransfer(
      v13,
      &AudioSrv_GetMixFormat_Task_Start,
      a2,
      *(_DWORD *)(a3 + 48),
      *(_DWORD *)(a3 + 56),
      *(_DWORD *)(a3 + 68),
      *(_DWORD *)(a3 + 52));
  }
  *a4 = 0LL;
  EndpointCharacteristicsDescriptor = ValidateVadServerSettings((IID *)a3);
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a2,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v45);
    if ( EndpointCharacteristicsDescriptor >= 0 )
    {
      wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v45[0] + 5, &v48);
      v17 = *(_DWORD *)(a3 + 52);
      v18 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v45[0] + 56LL))(v45[0]);
      EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                            *(_DWORD *)(a3 + 48),
                                            *(_DWORD *)(a3 + 56),
                                            *(_DWORD *)(a3 + 128),
                                            v45,
                                            v18 == 1,
                                            0,
                                            v17,
                                            0LL,
                                            0,
                                            0,
                                            0LL,
                                            0LL,
                                            &v50,
                                            &v53,
                                            0LL,
                                            0LL);
      if ( EndpointCharacteristicsDescriptor >= 0 )
      {
        v19 = v53;
        v20 = *(_DWORD *)(a3 + 52);
        p_Src = &Src;
        v41 = 0LL;
        v42 = 1;
        EndpointCharacteristicsDescriptor = EffectPack::GetMixFormat(v45[1], v20, &v53, &v41);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
        if ( EndpointCharacteristicsDescriptor >= 0 )
        {
          if ( *(_DWORD *)(a3 + 140)
            && !(*(unsigned int (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v45[0] + 56LL))(v45[0])
            && !*(_DWORD *)(a3 + 52)
            && *((_WORD *)Src + 1) == 2
            && !(unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)Src)
            && dword_180188890[*(unsigned int *)(a3 + 48)] )
          {
            if ( (unsigned int)CEndpointCharacteristics::GetVirtualSurroundEffectMode((struct IPropertyStore **)v45[0]) )
            {
              v21 = 1;
LABEL_19:
              p_Src = (void **)&v37;
              v37 = 0LL;
              v41 = 0LL;
              v42 = 1;
              EndpointCharacteristicsDescriptor = CloneWaveFormat((const struct tWAVEFORMATEX *)Src, &v41);
              wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
              if ( EndpointCharacteristicsDescriptor < 0 )
              {
                wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                  (void **)&v37,
                  0LL);
                goto LABEL_40;
              }
              v37->nChannels = 8;
              v22 = 8 * (v37->wBitsPerSample >> 3);
              v37->nBlockAlign = v22;
              v37->nAvgBytesPerSec = v37->nSamplesPerSec * v22;
              v23 = v37;
              if ( v37->wFormatTag == 0xFFFE )
              {
                *(_DWORD *)&v37[1].nChannels = 1599;
                v23 = v37;
              }
              v24 = *(_DWORD *)(a3 + 52);
              v53 = v50;
              if ( !(unsigned int)IsStreamFormatSupportedForMixFormat(
                                    (struct EndpointCharacteristicsDescriptor *)v45,
                                    &v53,
                                    v24,
                                    (const struct tWAVEFORMATEX *)Src,
                                    v23,
                                    0LL) )
              {
                v43 = 0LL;
                v25 = *(int (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager
                                                                                             + 32LL);
                wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v43);
                if ( v25(g_PolicyManager, a1, &v43) >= 0 )
                {
                  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v43 + 504LL))(v43) )
                  {
                    v47 = 0LL;
                    p_Src = &v47;
                    v41 = 0LL;
                    v42 = 1;
                    mmdDevGetInstanceIdFromMMDeviceId(*((_QWORD *)v45[0] + 6), (__int64)&v41);
                    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_Src);
                    v27 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
                    if ( *v27 > 4u && tlgKeywordOn((__int64)v27, 512LL) )
                    {
                      *(_QWORD *)&v50.Data1 = v47;
                      pcbData = *(_DWORD *)(a3 + 128);
                      pvData = v21;
                      *(_QWORD *)&v53.Data1 = 0x2000000LL;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                        v28,
                        byte_1801A6C60,
                        v29,
                        v30,
                        (__int64)&v53,
                        (__int64)&pvData,
                        (__int64)&pcbData,
                        (const WCHAR **)&v50);
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v47);
                  }
                  LOBYTE(v26) = 1;
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 512LL))(v43, v26);
                  wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
                    &Src,
                    (void **)&v37);
                }
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v43);
              }
              EndpointCharacteristicsDescriptor = 0;
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&v37,
                0LL);
              goto LABEL_33;
            }
            pvData = 0;
            pcbData = 4;
            v21 = 0;
            RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
              L"DisableGetMixFormatChange",
              0x20000018u,
              0LL,
              &pvData,
              &pcbData);
            if ( !pvData )
            {
              goto LABEL_19;
            }
          }
LABEL_33:
          v31 = *(_DWORD *)(a3 + 52);
          p_Src = &v44;
          v41 = 0LL;
          v42 = 1;
          v53 = v19;
          OverridingMixFormat = CEndpointCharacteristics::TryGetOverridingMixFormat(v45[0], v31, &v53, &v41);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
          if ( OverridingMixFormat >= 0 && v44 )
          {
            wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
              &Src,
              &v44);
          }
          v33 = MIDL_user_allocate(*((unsigned __int16 *)Src + 8) + 18LL);
          *a4 = v33;
          if ( v33 )
          {
            memcpy_0(v33, Src, *((unsigned __int16 *)Src + 8) + 18LL);
            v53 = *(struct _GUID *)*((_QWORD *)v45[1] + 196);
            v34 = PublishApoTelemetry((CEndpointStoreCache *)a2, &v53);
            if ( v34 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3706LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                (const char *)(unsigned int)v34);
            }
          }
          else
          {
            EndpointCharacteristicsDescriptor = -2147024882;
          }
        }
      }
    }
  }
LABEL_40:
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v14, &AudioSrv_GetMixFormat_Task_Stop, v16, 1u, (PEVENT_DATA_DESCRIPTOR)&v53);
  }
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetMixFormat", 3710, EndpointCharacteristicsDescriptor);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v48);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v45);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v44,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &Src,
    0LL);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v49);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)EndpointCharacteristicsDescriptor;
}
