/*
 * XREFs of ?GetSaDevice@CDeviceGraphManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@UISaDeviceProxy@@@WRL@Microsoft@@YAJPEAUISaDeviceProxy@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCSaDeviceProxy@@UISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEAPEBU_GUID@@AEAPEBU8@@Details@WRL@Microsoft@@YAJPEAPEAUISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@$$QEAPEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEAPEBU_GUID@@7@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByRef@$0BA@@@U1@U2@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByRef@$0BA@@@347@Z
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SharedAndExclusiveCanCoexist@CEndpointCharacteristics@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall CDeviceGraphManager::GetSaDevice(
        CDeviceGraphManager *this,
        EffectPack **a2,
        struct SaDeviceParams *a3,
        int a4,
        enum _AUDCLNT_SHAREMODE a5,
        struct SaDeviceResourceParams *a6,
        const struct _GUID *a7,
        const struct _GUID *a8,
        struct ISaDeviceProxy **a9)
{
  _RTL_CRITICAL_SECTION *v9; // rdi
  CEndpointStoreCache *v12; // rcx
  BOOL v13; // esi
  const unsigned __int16 *v14; // rdx
  int EndpointStore; // eax
  unsigned int v16; // ebx
  struct CEndpointStore *v17; // rbx
  struct ISaDeviceProxy **v18; // r15
  int v19; // eax
  int v20; // esi
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // rax
  __int64 v26; // rax
  __int64 v28; // rdx
  int v29[2]; // [rsp+78h] [rbp-61h] BYREF
  struct CEndpointStore *v30; // [rsp+80h] [rbp-59h] BYREF
  __int64 v31; // [rsp+88h] [rbp-51h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+90h] [rbp-49h] BYREF
  int v33; // [rsp+98h] [rbp-41h] BYREF
  int v34; // [rsp+9Ch] [rbp-3Dh] BYREF
  __int64 v35; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v40[8]; // [rsp+C8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+37h]
  __int64 v42; // [rsp+118h] [rbp+3Fh] BYREF
  EffectPack **v43; // [rsp+120h] [rbp+47h] BYREF
  __int64 v44; // [rsp+128h] [rbp+4Fh] BYREF
  __int64 v45; // [rsp+130h] [rbp+57h] BYREF

  LODWORD(v45) = a4;
  v44 = (__int64)a3;
  v43 = a2;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v13 = (*(unsigned int (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 160LL))(g_PolicyManager)
     && CEndpointCharacteristics::SharedAndExclusiveCanCoexist(*a2);
  v14 = *(const unsigned __int16 **)a3;
  v30 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v12, v14, &v30);
  v16 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3181LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)EndpointStore);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v30);
    if ( v9 )
    {
      LeaveCriticalSection(v9);
    }
    return v16;
  }
  else
  {
    v17 = v30;
    v18 = a9;
    v19 = (*(__int64 (__fastcall **)(_QWORD, struct SaDeviceParams *, _QWORD, BOOL, struct ISaDeviceProxy **))(**((_QWORD **)v30 + 13) + 56LL))(
            *((_QWORD *)v30 + 13),
            a3,
            (unsigned int)a5,
            v13,
            a9);
    v20 = v19;
    if ( v19 >= 0 )
    {
LABEL_14:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v17);
      if ( v9 )
      {
        LeaveCriticalSection(v9);
      }
      return 0LL;
    }
    if ( v19 == -2005139430 )
    {
      (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))(**((_QWORD **)v17 + 13) + 72LL))(
        *((_QWORD *)v17 + 13),
        &lpCriticalSection);
      *(_QWORD *)v29 = 0LL;
      v42 = *((_QWORD *)v17 + 13);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)v29);
      v20 = Microsoft::WRL::Details::MakeAndInitialize<CSaDeviceProxy,ISaDeviceProxy,SaDeviceParams * &,EndpointCharacteristicsDescriptor * &,IDeviceGraphObjectsStore *,enum _AUDCLNT_SHAREMODE &,unsigned long &,SaDeviceResourceParams &,_GUID const * &,_GUID const * &>(
              v29,
              (const struct SaDeviceParams **)&v44,
              &v43,
              (struct IDeviceGraphObjectsStore **)&v42,
              &a5,
              (unsigned int *)&v45,
              a6,
              &a7,
              &a8);
      v22 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
              v21,
              _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
      if ( *(_DWORD *)v22[1] > 4u && tlgKeywordOn(v22[1], 0x400000000000LL) )
      {
        v35 = (__int64)a3 + 80;
        LODWORD(v42) = *((_DWORD *)a3 + 2);
        v36 = *((_QWORD *)a3 + 4);
        v37 = (__int64)a3 + 48;
        LOWORD(v44) = *(_WORD *)(*((_QWORD *)a3 + 2) + 2LL);
        v33 = *(_DWORD *)(*((_QWORD *)a3 + 2) + 4LL);
        v38 = *(_QWORD *)a3;
        v39 = *(_QWORD *)v29;
        v34 = v20;
        v40[0] = 0x2000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v24,
          (unsigned __int8 *)dword_180192F22,
          v23,
          v24,
          (__int64)v40,
          (__int64)&v39,
          (__int64)&v34,
          (const WCHAR **)&v38,
          (__int64)&v33,
          (__int64)&v44,
          &v37,
          (__int64)&v36,
          (__int64)&v42,
          &v35);
      }
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3212LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v20);
      }
      else
      {
        v31 = 0LL;
        v44 = (__int64)&v31;
        v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v44);
        v20 = Microsoft::WRL::AsWeak<ISaDeviceProxy>(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v29, v25);
        if ( v20 < 0 )
        {
          v28 = 3216LL;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, struct SaDeviceParams *, __int64 *))(**((_QWORD **)v17 + 13) + 64LL))(
                  *((_QWORD *)v17 + 13),
                  a3,
                  &v31);
          if ( v20 >= 0 )
          {
            v26 = *(_QWORD *)v29;
            *(_QWORD *)v29 = 0LL;
            *v18 = (struct ISaDeviceProxy *)v26;
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v31);
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)v29);
            if ( lpCriticalSection )
            {
              LeaveCriticalSection(lpCriticalSection);
            }
            goto LABEL_14;
          }
          v28 = 3217LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v31);
      }
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)v29);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3186LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v19);
    }
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v30);
    if ( v9 )
    {
      LeaveCriticalSection(v9);
    }
    return (unsigned int)v20;
  }
}
