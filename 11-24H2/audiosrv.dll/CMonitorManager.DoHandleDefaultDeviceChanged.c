/*
 * XREFs of ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 * Callers:
 *     ?HandleDefaultDeviceChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??1?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Add@?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA_KPEAVCaptureMonitor@CMonitorManager@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?EnableAudioMirroringOnEndpointIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@PEAG@Z
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 *     ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 *     ?IsRenderMirrorEnabled@CMonitorManager@@AEAA_NPEAUIMMDevice@@PEAPEAG@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=15
void __fastcall CMonitorManager::DoHandleDefaultDeviceChanged(
        CMonitorManager *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        const unsigned __int16 *a3)
{
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v3; // r13d
  CMonitorManager::CaptureMonitor *v4; // r14
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int16 *v7; // rax
  __int64 *Next; // rax
  __int64 v9; // rdx
  _UNKNOWN **v10; // r10
  __int64 v11; // rbx
  const wchar_t *v12; // rax
  __int64 v13; // r10
  const wchar_t *v14; // r8
  bool v15; // zf
  unsigned __int64 i; // rbx
  int v17; // esi
  unsigned int j; // ebx
  int v19; // eax
  int v20; // eax
  int MonitorForCaptureDeviceIfAppropriate; // eax
  unsigned __int16 *v22; // rcx
  char *v23; // rbx
  CMonitorManager *v24; // rcx
  const char *v25; // r9
  ATL::CAtlException *v26; // rbx
  _QWORD *v27; // [rsp+30h] [rbp-B8h] BYREF
  struct IMMDevice *v28; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-98h] BYREF
  struct IMMDevice *v32; // [rsp+58h] [rbp-90h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-88h] BYREF
  char v34; // [rsp+68h] [rbp-80h]
  __int64 v35; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-70h]
  __int64 v37; // [rsp+80h] [rbp-68h]
  int v38; // [rsp+88h] [rbp-60h]
  LPCRITICAL_SECTION v39; // [rsp+90h] [rbp-58h] BYREF
  char v40; // [rsp+98h] [rbp-50h]
  ATL::CAtlException *v41; // [rsp+A0h] [rbp-48h] BYREF
  CMonitorManager::CaptureMonitor *v42; // [rsp+F0h] [rbp+8h] BYREF
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v43; // [rsp+F8h] [rbp+10h]
  const unsigned __int16 *v44; // [rsp+100h] [rbp+18h]
  __int64 v45; // [rsp+108h] [rbp+20h] BYREF

  v44 = a3;
  v43 = a2;
  v42 = this;
  v3 = a2;
  v4 = this;
  v39 = (LPCRITICAL_SECTION)((char *)this + 16);
  v40 = 0;
  ATL::CCritSecLock::Lock(&v39);
  if ( *((_DWORD *)v4 + 14) != 1 )
  {
    goto LABEL_85;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)v4 + 72);
  v34 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v30 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v7 = (unsigned __int16 *)*((_QWORD *)v4 + 14);
  v31 = v7;
  while ( v7 )
  {
    Next = ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(v5, (_QWORD **)&v31);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v27, *Next);
    v10 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v11 = (__int64)v27;
    }
    else
    {
      v11 = (__int64)v27;
      v12 = (const wchar_t *)std::wstring::c_str((__int64)(v27 + 17), v9, *(_QWORD *)(v27[26] + 96LL));
      WPP_SF_SS(*(_QWORD *)(v13 + 16), 0x1Eu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v12, v14);
      v10 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v3 )
    {
      if ( v3 != eCapture )
      {
        goto LABEL_21;
      }
      v15 = *(_QWORD *)(v11 + 72) == 0LL;
    }
    else
    {
      v15 = *(_QWORD *)(v11 + 104) == 0LL;
    }
    if ( v15 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x800000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
      {
        WPP_SF_((__int64)v10[2], 0x1Fu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
      }
      try
      {
        ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::Add(
          &v35,
          v11);
      }
      catch ( ATL::CAtlException *v41 )
      {
        v26 = v41;
        if ( *(_DWORD *)v41 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v45) = *(_DWORD *)v26;
        if ( (int)v45 < 0 )
        {
          v4 = v42;
          v3 = v43;
          v6 = v36;
          goto LABEL_21;
        }
        v4 = v42;
        v3 = v43;
      }
      v6 = v36;
    }
LABEL_21:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
    v7 = v31;
  }
  for ( i = 0LL; i < v6; ++i )
  {
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(
      &v42,
      *(_QWORD *)(v35 + 8 * i));
    v45 = 0LL;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
    }
    if ( *((_BYTE *)v42 + 49) )
    {
      CMonitorManager::CaptureMonitor::HandleDefaultDeviceChanges(v42);
    }
    else
    {
      CMonitorManager::RemoveMonitor(v4, v42, 1);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v45);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)v4 + 8) + 24LL))(
          *((_QWORD *)v4 + 8),
          2LL,
          1LL,
          &v30);
  if ( v17 < 0
    || (v29 = 0, v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v29), v17 < 0) )
  {
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v35);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
    goto LABEL_81;
  }
  for ( j = 0; j < v29; ++j )
  {
    v28 = 0LL;
    v27 = 0LL;
    v31 = 0LL;
    LOBYTE(v42) = 0;
    LODWORD(v45) = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IMMDevice **))(*(_QWORD *)v30 + 32LL))(v30, j, &v28) < 0 )
    {
      CoTaskMemFree(0LL);
      if ( v27 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
      }
LABEL_50:
      if ( v28 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v28->lpVtbl->Release)(v28);
      }
      continue;
    }
    if ( ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, _QWORD **))v28->lpVtbl->QueryInterface)(
           v28,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           &v27) < 0
      || (*(int (__fastcall **)(_QWORD *, __int64 *))(*v27 + 24LL))(v27, &v45) < 0 )
    {
      v22 = 0LL;
      goto LABEL_67;
    }
    v19 = v45;
    if ( !(_DWORD)v45 )
    {
      v20 = CMonitorManager::EnableAudioMirroringOnEndpointIfAppropriate(v4, v28, *((unsigned __int16 **)v4 + 42));
      if ( v20 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            v20);
        }
        CoTaskMemFree(0LL);
        if ( v27 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
        }
        goto LABEL_50;
      }
      v19 = v45;
    }
    if ( v19 == 1 )
    {
      if ( CMonitor::IsCaptureMonitorEnabled(v28, &v31, (bool *)&v42) && (_BYTE)v42 )
      {
LABEL_60:
        MonitorForCaptureDeviceIfAppropriate = CMonitorManager::CreateMonitorForCaptureDeviceIfAppropriate(v4, v28);
        if ( MonitorForCaptureDeviceIfAppropriate < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x22u,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            MonitorForCaptureDeviceIfAppropriate);
        }
        goto LABEL_65;
      }
      v19 = v45;
    }
    if ( !v19 && CMonitorManager::IsRenderMirrorEnabled(v4, v28, &v31) )
    {
      goto LABEL_60;
    }
LABEL_65:
    v22 = v31;
LABEL_67:
    CoTaskMemFree(v22);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
  }
  v23 = (char *)v44;
  v17 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IMMDevice **))(**((_QWORD **)v4 + 8) + 40LL))(
          *((_QWORD *)v4 + 8),
          v44,
          &v32);
  if ( v17 < 0 )
  {
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v35);
    if ( v32 )
    {
      ((void (__fastcall *)(struct IMMDevice *))v32->lpVtbl->Release)(v32);
    }
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    if ( v34 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_81;
  }
  if ( v3 == eRender && !CMonitorManager::IsMonitorMirrorEligible(v24, v32) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v42,
      v23,
      0xFFFFFFFFFFFFFFFFuLL,
      v25);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v4 + 42,
      (void **)&v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
    if ( !*((_QWORD *)v4 + 42) )
    {
      v17 = -2147024882;
    }
  }
  ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v35);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
  ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
  if ( v17 < 0 )
  {
LABEL_81:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
        v17);
    }
  }
LABEL_85:
  if ( v40 )
  {
    LeaveCriticalSection(v39);
  }
}
