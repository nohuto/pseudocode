/*
 * XREFs of ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 * Callers:
 *     ?HandleDefaultDeviceChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??1?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Add@?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA_KPEAVCaptureMonitor@CMonitorManager@@@Z
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?EnableAudioMirroringOnEndpointIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@PEAG@Z
 *     ?GetNext@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAAAEAV?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@AEAPEAU__POSITION@@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 *     ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 *     ?IsRenderMirrorEnabled@CMonitorManager@@AEAA_NPEAUIMMDevice@@PEAPEAG@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=13
void __fastcall CMonitorManager::DoHandleDefaultDeviceChanged(
        unsigned __int16 **this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        char *a3)
{
  __int64 v5; // rcx
  __int64 *v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int16 *v8; // rax
  unsigned __int64 i; // rbx
  int v10; // ebx
  unsigned int v11; // ebx
  CMonitorManager *v12; // rcx
  int v13; // eax
  int v14; // eax
  void *v15; // rcx
  const char *v16; // r9
  void **v17; // rsi
  PVOID v18; // rcx
  __int64 *Next; // rax
  CAudioSessionManager *v20; // rcx
  __int64 v21; // rbx
  const wchar_t *v22; // r9
  bool v23; // zf
  int MonitorForCaptureDeviceIfAppropriate; // eax
  __int64 *v25; // rsi
  wchar_t *v26; // [rsp+30h] [rbp-B8h] BYREF
  struct IMMDevice *v27; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-A0h] BYREF
  struct IMMDevice *v30; // [rsp+50h] [rbp-98h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-90h] BYREF
  char v32; // [rsp+60h] [rbp-88h]
  unsigned int v33; // [rsp+68h] [rbp-80h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-70h]
  __int64 v36; // [rsp+80h] [rbp-68h]
  int v37; // [rsp+88h] [rbp-60h]
  LPCRITICAL_SECTION v38; // [rsp+90h] [rbp-58h] BYREF
  char v39; // [rsp+98h] [rbp-50h]
  PVOID v40; // [rsp+F0h] [rbp+8h] BYREF
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v41; // [rsp+F8h] [rbp+10h]
  char *v42; // [rsp+100h] [rbp+18h]
  __int64 v43; // [rsp+108h] [rbp+20h] BYREF

  v42 = a3;
  v41 = a2;
  v40 = this;
  v38 = (LPCRITICAL_SECTION)(this + 2);
  v39 = 0;
  ATL::CCritSecLock::Lock(&v38);
  if ( *((_DWORD *)this + 14) != 1 )
  {
    goto LABEL_20;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 9);
  v32 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v28 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v8 = this[14];
  pv = v8;
  while ( v8 )
  {
    Next = ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::GetNext(
             v5,
             (_QWORD **)&pv);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v26, *Next);
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CAudioSessionManager *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v21 = (__int64)v26;
    }
    else
    {
      v21 = (__int64)v26;
      v22 = v26 + 64;
      if ( *((_QWORD *)v26 + 19) >= 8uLL )
      {
        v22 = *(const wchar_t **)v22;
      }
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
        v22,
        *(const wchar_t **)(*((_QWORD *)v26 + 25) + 80LL));
      v20 = WPP_GLOBAL_Control;
    }
    if ( a2 )
    {
      if ( a2 != eCapture )
      {
        goto LABEL_63;
      }
      v23 = *(_QWORD *)(v21 + 72) == 0LL;
    }
    else
    {
      v23 = *(_QWORD *)(v21 + 104) == 0LL;
    }
    if ( v23 )
    {
      if ( v20 != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)v20 + 7) & 0x800000) != 0
        && *((_BYTE *)v20 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v20 + 2), 0x1Fu, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids);
      }
      ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::Add(
        &v34,
        v21);
      v6 = v34;
      v7 = v35;
    }
LABEL_63:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v26);
    v8 = (unsigned __int16 *)pv;
  }
  for ( i = 0LL; i < v7; ++i )
  {
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v40, v6[i]);
    v43 = 0LL;
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids);
    }
    if ( *((_BYTE *)v40 + 49) )
    {
      CMonitorManager::CaptureMonitor::HandleDefaultDeviceChanges((char *)v40);
    }
    else
    {
      CMonitorManager::RemoveMonitor((CMonitorManager *)this, (CMonitorManager::CaptureMonitor *)v40, 1);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v43);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
  }
  v10 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64, __int64 *))(*(_QWORD *)this[8] + 24LL))(
          this[8],
          2LL,
          1LL,
          &v28);
  if ( v10 < 0
    || (v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v33), v10 < 0) )
  {
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v34);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v30);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v28);
    goto LABEL_16;
  }
  v11 = 0;
  while ( 2 )
  {
    if ( v11 < v33 )
    {
      v27 = 0LL;
      v26 = 0LL;
      pv = 0LL;
      LOBYTE(v40) = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct IMMDevice **))(*(_QWORD *)v28 + 32LL))(v28, v11, &v27) >= 0
        && ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, wchar_t **))v27->lpVtbl->QueryInterface)(
             v27,
             &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
             &v26) >= 0
        && (*(int (__fastcall **)(wchar_t *, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v43) >= 0 )
      {
        v13 = v43;
        if ( (_DWORD)v43 )
        {
          goto LABEL_29;
        }
        v14 = CMonitorManager::EnableAudioMirroringOnEndpointIfAppropriate((CMonitorManager *)this, v27, this[42]);
        if ( v14 >= 0 )
        {
          v13 = v43;
LABEL_29:
          if ( v13 == 1 )
          {
            if ( CMonitor::IsCaptureMonitorEnabled(v27, (unsigned __int16 **)&pv, (bool *)&v40) && (_BYTE)v40 )
            {
              goto LABEL_81;
            }
            v13 = v43;
          }
          if ( v13 || !CMonitorManager::IsRenderMirrorEnabled((CMonitorManager *)this, v27, (unsigned __int16 **)&pv) )
          {
LABEL_32:
            v15 = pv;
LABEL_33:
            CoTaskMemFree(v15);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v26);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
            ++v11;
            continue;
          }
LABEL_81:
          MonitorForCaptureDeviceIfAppropriate = CMonitorManager::CreateMonitorForCaptureDeviceIfAppropriate(
                                                   (CMonitorManager *)this,
                                                   v27);
          if ( MonitorForCaptureDeviceIfAppropriate < 0
            && WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x22u,
              (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
              MonitorForCaptureDeviceIfAppropriate);
          }
          goto LABEL_32;
        }
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
            v14);
        }
      }
      v15 = 0LL;
      goto LABEL_33;
    }
    break;
  }
  v10 = (*(__int64 (__fastcall **)(unsigned __int16 *, char *, struct IMMDevice **))(*(_QWORD *)this[8] + 40LL))(
          this[8],
          v42,
          &v30);
  if ( v10 >= 0 )
  {
    if ( v41 == eRender && !CMonitorManager::IsMonitorMirrorEligible(v12, v30) )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v40,
        v42,
        0xFFFFFFFFFFFFFFFFuLL,
        v16);
      v17 = (void **)(this + 42);
      if ( v17 == &v40 )
      {
        v18 = v40;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v17,
          v40);
        v18 = 0LL;
      }
      if ( v18 )
      {
        CoTaskMemFree(v18);
      }
      if ( !*v17 )
      {
        v10 = -2147024882;
      }
    }
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v34);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v30);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v28);
    if ( v32 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v10 < 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    if ( v6 )
    {
      if ( v7 )
      {
        v25 = v6;
        do
        {
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v25++);
          --v7;
        }
        while ( v7 );
      }
      free(v6);
    }
    if ( v30 )
    {
      ((void (__fastcall *)(struct IMMDevice *))v30->lpVtbl->Release)(v30);
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
LABEL_16:
    if ( v32 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
LABEL_18:
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
        v10);
    }
  }
LABEL_20:
  if ( v39 )
  {
    LeaveCriticalSection(v38);
  }
}
