/*
 * XREFs of ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 * Callers:
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??$out_param@V?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Provider@AudioSrvTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams(
        CBtAudioResourceManagerBase *this,
        struct EndpointCharacteristicsDescriptor *a2,
        struct SaDeviceParams **a3)
{
  struct tWAVEFORMATEX **v6; // r14
  struct tWAVEFORMATEX **v7; // rsi
  struct tWAVEFORMATEX **v8; // rdi
  struct tWAVEFORMATEX **v9; // rbx
  struct _GUID v10; // xmm6
  struct _GUID *v11; // rax
  __int64 (__fastcall *v12)(CBtAudioResourceManagerBase *, _BYTE *); // r8
  int v13; // ebx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  struct tWAVEFORMATEX *v17; // rbx
  const struct _tlgProvider_t *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int wFormatTag; // eax
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  struct tWAVEFORMATEX *v28; // rbx
  const struct _tlgProvider_t *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  unsigned int v33; // eax
  const struct _tlgProvider_t *v34; // rax
  const struct _tlgProvider_t *v35; // rax
  __int64 v36; // rdi
  struct tWAVEFORMATEX *v37; // rbx
  int SharedModeEnginePeriodicity; // eax
  struct tWAVEFORMATEX *v39; // rbx
  __int64 v40; // rdi
  struct tWAVEFORMATEX *v41; // rsi
  struct _GUID *v42; // rax
  __int64 (__fastcall *v43)(CBtAudioResourceManagerBase *, _BYTE *); // r8
  int v45; // [rsp+70h] [rbp-90h] BYREF
  DWORD nSamplesPerSec; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  struct tWAVEFORMATEX *v48; // [rsp+80h] [rbp-80h] BYREF
  struct tWAVEFORMATEX *v49; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v50; // [rsp+90h] [rbp-70h] BYREF
  void *v51; // [rsp+A0h] [rbp-60h] BYREF
  void *v52; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v53[24]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v54[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v55[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v56[24]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v57[2]; // [rsp+110h] [rbp+10h] BYREF
  struct _GUID v58; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID v59; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v60[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v61[16]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v48 = 0LL;
  v49 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  v6 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v56,
                                   (__int64)&v48)
                               + 8);
  v7 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v55,
                                   (__int64)&v49)
                               + 8);
  v8 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v54,
                                   (__int64)&v51)
                               + 8);
  v9 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v53,
                                   (__int64)&v52)
                               + 8);
  v10 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, __int64 *))(*(_QWORD *)this + 128LL))(
                           this,
                           v57);
  v11 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL))(
                          this,
                          v61);
  v12 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL);
  v59 = v10;
  v58 = *v11;
  v50 = *(struct _GUID *)v12(this, v60);
  v13 = DeriveDeviceGraphFormatsForStream(
          a2,
          0,
          0LL,
          AUDCLNT_SHAREMODE_SHARED,
          0,
          (IAudioMediaType *)&v50,
          &v58,
          &v59,
          0LL,
          v9,
          v8,
          v7,
          v6);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v53);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v54);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v55);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v56);
  if ( v13 >= 0 )
  {
    v17 = v49;
    if ( v49 )
    {
      wFormatTag = v49->wFormatTag;
      if ( (_WORD)wFormatTag == 0xFFFE )
      {
        v25 = AudioSrvTelemetryProvider::Provider(v14);
        if ( *(_DWORD *)v25 > 4u && tlgKeywordOn((__int64)v25, 16896LL) )
        {
          nSamplesPerSec = *(_DWORD *)&v17[1].nChannels;
          *(_QWORD *)&v50.Data1 = (char *)v17 + 24;
          LODWORD(v47) = v49->nAvgBytesPerSec;
          LODWORD(v57[0]) = v49->nSamplesPerSec;
          LOWORD(v45) = v49->nChannels;
          *(_QWORD *)&v58.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v27,
            (unsigned __int8 *)dword_1801923E7,
            v26,
            v27,
            (const WCHAR **)&v58,
            (__int64)&v45,
            (__int64)v57,
            (__int64)&v47,
            (__int64 *)&v50,
            (__int64)&nSamplesPerSec);
        }
      }
      else
      {
        v58 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v58.Data1 = wFormatTag;
        v22 = AudioSrvTelemetryProvider::Provider(v14);
        if ( *(_DWORD *)v22 > 4u && tlgKeywordOn((__int64)v22, 16896LL) )
        {
          v57[0] = (__int64)&v58;
          LODWORD(v47) = v49->nAvgBytesPerSec;
          nSamplesPerSec = v49->nSamplesPerSec;
          LOWORD(v45) = v49->nChannels;
          *(_QWORD *)&v50.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v24,
            (unsigned __int8 *)dword_180192488,
            v23,
            v24,
            (const WCHAR **)&v50,
            (__int64)&v45,
            (__int64)&nSamplesPerSec,
            (__int64)&v47,
            v57);
        }
      }
    }
    else
    {
      v18 = AudioSrvTelemetryProvider::Provider(v14);
      if ( *(_DWORD *)v18 > 4u && tlgKeywordOn((__int64)v18, 16896LL) )
      {
        v45 = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v18,
          byte_18019251C,
          v19,
          v20,
          (__int64)&v45);
      }
    }
    v28 = v48;
    if ( v48 )
    {
      v33 = v48->wFormatTag;
      if ( (_WORD)v33 == 0xFFFE )
      {
        v35 = AudioSrvTelemetryProvider::Provider((__int64)v18);
        v31 = (__int64)v35;
        if ( *(_DWORD *)v35 > 4u && tlgKeywordOn((__int64)v35, 16896LL) )
        {
          LODWORD(v57[0]) = *(_DWORD *)&v28[1].nChannels;
          *(_QWORD *)&v58.Data1 = (char *)v28 + 24;
          nSamplesPerSec = v48->nAvgBytesPerSec;
          LODWORD(v47) = v48->nSamplesPerSec;
          LOWORD(v45) = v48->nChannels;
          *(_QWORD *)&v50.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v31,
            (unsigned __int8 *)dword_18019225A,
            v30,
            v31,
            (const WCHAR **)&v50,
            (__int64)&v45,
            (__int64)&v47,
            (__int64)&nSamplesPerSec,
            (__int64 *)&v58,
            (__int64)v57);
        }
      }
      else
      {
        v59 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v59.Data1 = v33;
        v34 = AudioSrvTelemetryProvider::Provider((__int64)v18);
        v31 = (__int64)v34;
        if ( *(_DWORD *)v34 > 4u && tlgKeywordOn((__int64)v34, 16896LL) )
        {
          *(_QWORD *)&v58.Data1 = &v59;
          LODWORD(v57[0]) = v48->nAvgBytesPerSec;
          nSamplesPerSec = v48->nSamplesPerSec;
          LOWORD(v45) = v48->nChannels;
          *(_QWORD *)&v50.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v31,
            (unsigned __int8 *)dword_1801922FA,
            v30,
            v31,
            (const WCHAR **)&v50,
            (__int64)&v45,
            (__int64)&nSamplesPerSec,
            (__int64)v57,
            (__int64 *)&v58);
        }
      }
    }
    else
    {
      v29 = AudioSrvTelemetryProvider::Provider((__int64)v18);
      if ( *(_DWORD *)v29 > 4u && tlgKeywordOn((__int64)v29, 16896LL) )
      {
        LODWORD(v57[0]) = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v32,
          byte_18019238D,
          v30,
          v31,
          (__int64)v57);
      }
    }
    v36 = *((_QWORD *)a2 + 1);
    v37 = v48;
    v59 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *, __int64, __int64))(*(_QWORD *)this + 128LL))(
                             this,
                             v60,
                             v30,
                             v31);
    SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                    v36,
                                    0,
                                    v37,
                                    (__int64 *)&v59,
                                    0,
                                    v57,
                                    &v45,
                                    &v47,
                                    &nSamplesPerSec);
    v13 = SharedModeEnginePeriodicity;
    if ( SharedModeEnginePeriodicity >= 0 )
    {
      v39 = v48;
      v40 = (unsigned int)(int)((double)SLODWORD(v57[0]) * 10000000.0 / (double)(int)v48->nSamplesPerSec + 0.5);
      v41 = v49;
      v42 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL))(
                              this,
                              v60);
      v43 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL);
      v59 = *v42;
      v58 = *(struct _GUID *)v43(this, v61);
      SharedModeEnginePeriodicity = DeriveSaDeviceParametersForStream(
                                      (CEndpointCharacteristics ***)a2,
                                      AUDCLNT_SHAREMODE_SHARED,
                                      0,
                                      &v58,
                                      &v59,
                                      v39,
                                      v41,
                                      v40,
                                      a3);
      v13 = SharedModeEnginePeriodicity;
      if ( SharedModeEnginePeriodicity >= 0 )
      {
        v13 = 0;
        goto LABEL_32;
      }
      v16 = 551LL;
    }
    else
    {
      v16 = 539LL;
    }
    v15 = (unsigned int)SharedModeEnginePeriodicity;
  }
  else
  {
    v15 = (unsigned int)v13;
    v16 = 533LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)v15);
LABEL_32:
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v51);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v52);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v49);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v48);
  return (unsigned int)v13;
}
