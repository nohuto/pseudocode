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
  __int64 v24; // r8
  __int64 v25; // r9
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r9
  struct tWAVEFORMATEX *v30; // rbx
  const struct _tlgProvider_t *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned int v35; // eax
  const struct _tlgProvider_t *v36; // rax
  const struct _tlgProvider_t *v37; // rax
  __int64 v38; // rdi
  struct tWAVEFORMATEX *v39; // rbx
  int SharedModeEnginePeriodicity; // eax
  struct tWAVEFORMATEX *v41; // rbx
  __int64 v42; // rdi
  struct tWAVEFORMATEX *v43; // rsi
  struct _GUID *v44; // rax
  __int64 (__fastcall *v45)(CBtAudioResourceManagerBase *, _BYTE *); // r8
  int v47; // [rsp+70h] [rbp-90h] BYREF
  DWORD nSamplesPerSec; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  struct tWAVEFORMATEX *v50; // [rsp+80h] [rbp-80h] BYREF
  struct tWAVEFORMATEX *v51; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v52; // [rsp+90h] [rbp-70h] BYREF
  void *v53; // [rsp+A0h] [rbp-60h] BYREF
  void *v54; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v55[24]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v56[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v57[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v58[24]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v59[2]; // [rsp+110h] [rbp+10h] BYREF
  struct _GUID v60; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID v61; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v62[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v63[16]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v50 = 0LL;
  v51 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v6 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v58,
                                   (__int64)&v50)
                               + 8);
  v7 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v57,
                                   (__int64)&v51)
                               + 8);
  v8 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v56,
                                   (__int64)&v53)
                               + 8);
  v9 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v55,
                                   (__int64)&v54)
                               + 8);
  v10 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, __int64 *))(*(_QWORD *)this + 128LL))(
                           this,
                           v59);
  v11 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL))(
                          this,
                          v63);
  v12 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL);
  v61 = v10;
  v60 = *v11;
  v52 = *(struct _GUID *)v12(this, v62);
  v13 = DeriveDeviceGraphFormatsForStream(
          a2,
          0,
          0LL,
          AUDCLNT_SHAREMODE_SHARED,
          0,
          (IAudioMediaType *)&v52,
          &v60,
          &v61,
          0LL,
          v9,
          v8,
          v7,
          v6);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v55);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v56);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v57);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v58);
  if ( v13 >= 0 )
  {
    v17 = v51;
    if ( v51 )
    {
      wFormatTag = v51->wFormatTag;
      if ( (_WORD)wFormatTag == 0xFFFE )
      {
        v26 = AudioSrvTelemetryProvider::Provider(v14);
        if ( *(_DWORD *)v26 > 4u && tlgKeywordOn((__int64)v26, 16896LL, v27, v26) )
        {
          nSamplesPerSec = *(_DWORD *)&v17[1].nChannels;
          *(_QWORD *)&v52.Data1 = (char *)v17 + 24;
          LODWORD(v49) = v51->nAvgBytesPerSec;
          LODWORD(v59[0]) = v51->nSamplesPerSec;
          LOWORD(v47) = v51->nChannels;
          *(_QWORD *)&v60.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v29,
            (unsigned __int8 *)dword_1801923E7,
            v28,
            v29,
            (const WCHAR **)&v60,
            (__int64)&v47,
            (__int64)v59,
            (__int64)&v49,
            (__int64 *)&v52,
            (__int64)&nSamplesPerSec);
        }
      }
      else
      {
        v60 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v60.Data1 = wFormatTag;
        v22 = AudioSrvTelemetryProvider::Provider(v14);
        if ( *(_DWORD *)v22 > 4u && tlgKeywordOn((__int64)v22, 16896LL, v23, v22) )
        {
          v59[0] = (__int64)&v60;
          LODWORD(v49) = v51->nAvgBytesPerSec;
          nSamplesPerSec = v51->nSamplesPerSec;
          LOWORD(v47) = v51->nChannels;
          *(_QWORD *)&v52.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v25,
            (unsigned __int8 *)dword_180192488,
            v24,
            v25,
            (const WCHAR **)&v52,
            (__int64)&v47,
            (__int64)&nSamplesPerSec,
            (__int64)&v49,
            v59);
        }
      }
    }
    else
    {
      v18 = AudioSrvTelemetryProvider::Provider(v14);
      if ( *(_DWORD *)v18 > 4u && tlgKeywordOn((__int64)v18, 16896LL) )
      {
        v47 = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v18,
          byte_18019251C,
          v19,
          v20,
          (__int64)&v47);
      }
    }
    v30 = v50;
    if ( v50 )
    {
      v35 = v50->wFormatTag;
      if ( (_WORD)v35 == 0xFFFE )
      {
        v37 = AudioSrvTelemetryProvider::Provider((__int64)v18);
        v33 = (__int64)v37;
        if ( *(_DWORD *)v37 > 4u && tlgKeywordOn((__int64)v37, 16896LL, v32, v37) )
        {
          LODWORD(v59[0]) = *(_DWORD *)&v30[1].nChannels;
          *(_QWORD *)&v60.Data1 = (char *)v30 + 24;
          nSamplesPerSec = v50->nAvgBytesPerSec;
          LODWORD(v49) = v50->nSamplesPerSec;
          LOWORD(v47) = v50->nChannels;
          *(_QWORD *)&v52.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v33,
            (unsigned __int8 *)dword_18019225A,
            v32,
            v33,
            (const WCHAR **)&v52,
            (__int64)&v47,
            (__int64)&v49,
            (__int64)&nSamplesPerSec,
            (__int64 *)&v60,
            (__int64)v59);
        }
      }
      else
      {
        v61 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v61.Data1 = v35;
        v36 = AudioSrvTelemetryProvider::Provider((__int64)v18);
        v33 = (__int64)v36;
        if ( *(_DWORD *)v36 > 4u && tlgKeywordOn((__int64)v36, 16896LL, v32, v36) )
        {
          *(_QWORD *)&v60.Data1 = &v61;
          LODWORD(v59[0]) = v50->nAvgBytesPerSec;
          nSamplesPerSec = v50->nSamplesPerSec;
          LOWORD(v47) = v50->nChannels;
          *(_QWORD *)&v52.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v33,
            (unsigned __int8 *)dword_1801922FA,
            v32,
            v33,
            (const WCHAR **)&v52,
            (__int64)&v47,
            (__int64)&nSamplesPerSec,
            (__int64)v59,
            (__int64 *)&v60);
        }
      }
    }
    else
    {
      v31 = AudioSrvTelemetryProvider::Provider((__int64)v18);
      if ( *(_DWORD *)v31 > 4u && tlgKeywordOn((__int64)v31, 16896LL) )
      {
        LODWORD(v59[0]) = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v34,
          byte_18019238D,
          v32,
          v33,
          (__int64)v59);
      }
    }
    v38 = *((_QWORD *)a2 + 1);
    v39 = v50;
    v61 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *, __int64, __int64))(*(_QWORD *)this + 128LL))(
                             this,
                             v62,
                             v32,
                             v33);
    SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                    v38,
                                    0,
                                    v39,
                                    (__int64 *)&v61,
                                    0,
                                    v59,
                                    &v47,
                                    &v49,
                                    &nSamplesPerSec);
    v13 = SharedModeEnginePeriodicity;
    if ( SharedModeEnginePeriodicity >= 0 )
    {
      v41 = v50;
      v42 = (unsigned int)(int)((double)SLODWORD(v59[0]) * 10000000.0 / (double)(int)v50->nSamplesPerSec + 0.5);
      v43 = v51;
      v44 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL))(
                              this,
                              v62);
      v45 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 128LL);
      v61 = *v44;
      v60 = *(struct _GUID *)v45(this, v63);
      SharedModeEnginePeriodicity = DeriveSaDeviceParametersForStream(
                                      (CEndpointCharacteristics ***)a2,
                                      AUDCLNT_SHAREMODE_SHARED,
                                      0,
                                      &v60,
                                      &v61,
                                      v41,
                                      v43,
                                      v42,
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
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v53);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v54);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v51);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v50);
  return (unsigned int)v13;
}
