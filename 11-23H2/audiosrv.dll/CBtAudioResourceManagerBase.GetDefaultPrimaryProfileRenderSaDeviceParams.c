/*
 * XREFs of ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 * Callers:
 *     ?CreatePrimaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUISaDeviceProxy@@@Z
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
__int64 __fastcall CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams(
        CBtAudioResourceManagerBase *this,
        struct EndpointCharacteristicsDescriptor *a2,
        unsigned int a3,
        struct SaDeviceParams **a4)
{
  struct tWAVEFORMATEX **v7; // r14
  struct tWAVEFORMATEX **v8; // rsi
  struct tWAVEFORMATEX **v9; // rdi
  struct tWAVEFORMATEX **v10; // rbx
  struct _GUID v11; // xmm6
  struct _GUID *v12; // rax
  __int64 (__fastcall *v13)(CBtAudioResourceManagerBase *, _BYTE *); // r8
  int v14; // ebx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  struct tWAVEFORMATEX *v18; // rbx
  const struct _tlgProvider_t *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int wFormatTag; // eax
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r9
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r9
  struct tWAVEFORMATEX *v31; // rbx
  const struct _tlgProvider_t *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  unsigned int v36; // eax
  const struct _tlgProvider_t *v37; // rax
  const struct _tlgProvider_t *v38; // rax
  __int64 v39; // rdi
  struct tWAVEFORMATEX *v40; // rbx
  int SharedModeEnginePeriodicity; // eax
  struct tWAVEFORMATEX *v42; // rbx
  __int64 v43; // rdi
  struct tWAVEFORMATEX *v44; // rsi
  struct _GUID *v45; // rax
  __int64 (__fastcall *v46)(CBtAudioResourceManagerBase *, _BYTE *); // r9
  int v48; // [rsp+78h] [rbp-90h] BYREF
  DWORD nSamplesPerSec; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v50; // [rsp+80h] [rbp-88h] BYREF
  struct tWAVEFORMATEX *v51; // [rsp+88h] [rbp-80h] BYREF
  struct tWAVEFORMATEX *v52; // [rsp+90h] [rbp-78h] BYREF
  struct _GUID v53; // [rsp+98h] [rbp-70h] BYREF
  void *v54; // [rsp+A8h] [rbp-60h] BYREF
  void *v55; // [rsp+B0h] [rbp-58h] BYREF
  struct SaDeviceParams **v56; // [rsp+B8h] [rbp-50h]
  _BYTE v57[24]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v58[24]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v59[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v60[24]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v61[3]; // [rsp+120h] [rbp+18h] BYREF
  struct _GUID v62; // [rsp+138h] [rbp+30h] BYREF
  struct _GUID v63; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v64[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v65[16]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v56 = a4;
  v51 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v7 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v60,
                                   (__int64)&v51)
                               + 8);
  v8 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v59,
                                   (__int64)&v52)
                               + 8);
  v9 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                   (__int64)v58,
                                   (__int64)&v54)
                               + 8);
  v10 = (struct tWAVEFORMATEX **)(wil::out_param<wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                                    (__int64)v57,
                                    (__int64)&v55)
                                + 8);
  v11 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, __int64 *))(*(_QWORD *)this + 120LL))(
                           this,
                           v61);
  v12 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 120LL))(
                          this,
                          v65);
  v13 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 120LL);
  v63 = v11;
  v62 = *v12;
  v53 = *(struct _GUID *)v13(this, v64);
  v14 = DeriveDeviceGraphFormatsForStream(
          a2,
          0,
          (struct tWAVEFORMATEX *)a3,
          AUDCLNT_SHAREMODE_SHARED,
          0,
          (IAudioMediaType *)&v53,
          &v62,
          &v63,
          0LL,
          v10,
          v9,
          v8,
          v7);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v57);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v58);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v59);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v60);
  if ( v14 >= 0 )
  {
    v18 = v52;
    if ( v52 )
    {
      wFormatTag = v52->wFormatTag;
      if ( (_WORD)wFormatTag == 0xFFFE )
      {
        v27 = AudioSrvTelemetryProvider::Provider(v15);
        if ( *(_DWORD *)v27 > 4u && tlgKeywordOn((__int64)v27, 16896LL, v28, v27) )
        {
          nSamplesPerSec = *(_DWORD *)&v18[1].nChannels;
          *(_QWORD *)&v53.Data1 = (char *)v18 + 24;
          LODWORD(v50) = v52->nAvgBytesPerSec;
          LODWORD(v61[0]) = v52->nSamplesPerSec;
          LOWORD(v48) = v52->nChannels;
          *(_QWORD *)&v62.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v30,
            (unsigned __int8 *)dword_1801920D0,
            v29,
            v30,
            (const WCHAR **)&v62,
            (__int64)&v48,
            (__int64)v61,
            (__int64)&v50,
            (__int64 *)&v53,
            (__int64)&nSamplesPerSec);
        }
      }
      else
      {
        v62 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v62.Data1 = wFormatTag;
        v23 = AudioSrvTelemetryProvider::Provider(v15);
        if ( *(_DWORD *)v23 > 4u && tlgKeywordOn((__int64)v23, 16896LL, v24, v23) )
        {
          v61[0] = (__int64)&v62;
          LODWORD(v50) = v52->nAvgBytesPerSec;
          nSamplesPerSec = v52->nSamplesPerSec;
          LOWORD(v48) = v52->nChannels;
          *(_QWORD *)&v53.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v26,
            (unsigned __int8 *)dword_18019216F,
            v25,
            v26,
            (const WCHAR **)&v53,
            (__int64)&v48,
            (__int64)&nSamplesPerSec,
            (__int64)&v50,
            v61);
        }
      }
    }
    else
    {
      v19 = AudioSrvTelemetryProvider::Provider(v15);
      if ( *(_DWORD *)v19 > 4u && tlgKeywordOn((__int64)v19, 16896LL) )
      {
        v48 = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v19,
          byte_180192201,
          v20,
          v21,
          (__int64)&v48);
      }
    }
    v31 = v51;
    if ( v51 )
    {
      v36 = v51->wFormatTag;
      if ( (_WORD)v36 == 0xFFFE )
      {
        v38 = AudioSrvTelemetryProvider::Provider((__int64)v19);
        v34 = (__int64)v38;
        if ( *(_DWORD *)v38 > 4u && tlgKeywordOn((__int64)v38, 16896LL, v33, v38) )
        {
          LODWORD(v61[0]) = *(_DWORD *)&v31[1].nChannels;
          *(_QWORD *)&v62.Data1 = (char *)v31 + 24;
          nSamplesPerSec = v51->nAvgBytesPerSec;
          LODWORD(v50) = v51->nSamplesPerSec;
          LOWORD(v48) = v51->nChannels;
          *(_QWORD *)&v53.Data1 = L"WAVEFORMATEXTENSIBLE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v34,
            (unsigned __int8 *)dword_180191F49,
            v33,
            v34,
            (const WCHAR **)&v53,
            (__int64)&v48,
            (__int64)&v50,
            (__int64)&nSamplesPerSec,
            (__int64 *)&v62,
            (__int64)v61);
        }
      }
      else
      {
        v63 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v63.Data1 = v36;
        v37 = AudioSrvTelemetryProvider::Provider((__int64)v19);
        v34 = (__int64)v37;
        if ( *(_DWORD *)v37 > 4u && tlgKeywordOn((__int64)v37, 16896LL, v33, v37) )
        {
          *(_QWORD *)&v62.Data1 = &v63;
          LODWORD(v61[0]) = v51->nAvgBytesPerSec;
          nSamplesPerSec = v51->nSamplesPerSec;
          LOWORD(v48) = v51->nChannels;
          *(_QWORD *)&v53.Data1 = L"WAVEFORMATEX";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v34,
            (unsigned __int8 *)dword_180191FE7,
            v33,
            v34,
            (const WCHAR **)&v53,
            (__int64)&v48,
            (__int64)&nSamplesPerSec,
            (__int64)v61,
            (__int64 *)&v62);
        }
      }
    }
    else
    {
      v32 = AudioSrvTelemetryProvider::Provider((__int64)v19);
      if ( *(_DWORD *)v32 > 4u && tlgKeywordOn((__int64)v32, 16896LL) )
      {
        LODWORD(v61[0]) = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v35,
          byte_180192078,
          v33,
          v34,
          (__int64)v61);
      }
    }
    v39 = *((_QWORD *)a2 + 1);
    v40 = v51;
    v63 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *, __int64, __int64))(*(_QWORD *)this + 120LL))(
                             this,
                             v64,
                             v33,
                             v34);
    SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                    v39,
                                    a3,
                                    v40,
                                    (__int64 *)&v63,
                                    0,
                                    v61,
                                    &v48,
                                    &v50,
                                    &nSamplesPerSec);
    v14 = SharedModeEnginePeriodicity;
    if ( SharedModeEnginePeriodicity >= 0 )
    {
      v42 = v51;
      v43 = (unsigned int)(int)((double)SLODWORD(v61[0]) * 10000000.0 / (double)(int)v51->nSamplesPerSec + 0.5);
      v44 = v52;
      v45 = (struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 120LL))(
                              this,
                              v64);
      v46 = *(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, _BYTE *))(*(_QWORD *)this + 120LL);
      v63 = *v45;
      v62 = *(struct _GUID *)v46(this, v65);
      SharedModeEnginePeriodicity = DeriveSaDeviceParametersForStream(
                                      (CEndpointCharacteristics ***)a2,
                                      AUDCLNT_SHAREMODE_SHARED,
                                      a3,
                                      &v62,
                                      &v63,
                                      v42,
                                      v44,
                                      v43,
                                      v56);
      v14 = SharedModeEnginePeriodicity;
      if ( SharedModeEnginePeriodicity >= 0 )
      {
        v14 = 0;
        goto LABEL_32;
      }
      v17 = 592LL;
    }
    else
    {
      v17 = 580LL;
    }
    v16 = (unsigned int)SharedModeEnginePeriodicity;
  }
  else
  {
    v16 = (unsigned int)v14;
    v17 = 574LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)v16);
LABEL_32:
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v54);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v55);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v52);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v51);
  return (unsigned int)v14;
}
