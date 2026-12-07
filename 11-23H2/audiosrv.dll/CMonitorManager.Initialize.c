/*
 * XREFs of ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 * Callers:
 *     ?GetInstance@CStreamConnectionManagerImpl@@SA?AV?$shared_ptr@VCStreamConnectionManager@@@std@@XZ
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddTail@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAAPEAU__POSITION@@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?CleanupMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 *     ?CreateMonitor@CMonitorManager@@AEAAJPEBG0W4_AUDIO_STREAM_EXTENDED_CATEGORY@@_NPEAPEAVCaptureMonitor@1@@Z
 *     ?InitializeMonitorRestartTimer@CMonitorManager@@AEAAJK_KPEBK@Z
 *     ?InitializeRegistryWatcher@CMonitorManager@@AEAAJXZ
 *     ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 *     ?IsRenderMirrorEnabled@CMonitorManager@@AEAA_NPEAUIMMDevice@@PEAPEAG@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA?AV?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?StopIfRunning@CMonitor@@QEAAXXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     ?UninitializeSynchronously@CaptureMonitor@CMonitorManager@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_qq
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CMonitorManager::Initialize(CMonitorManager *this, int a2, __int64 a3, const unsigned int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const unsigned int *v7; // r9
  int restarted; // edi
  struct IUnknown **v9; // rbx
  struct IUnknown *v10; // rcx
  unsigned int i; // r12d
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // r12
  __int64 v16; // rcx
  __int64 *v17; // rax
  CMonitorManager::CaptureMonitor *v18; // rbx
  struct IMMDevice *v19; // rbx
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rdi
  int v21; // eax
  CAudioSessionManager *v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r9d
  WCHAR *v25; // r8
  int v26; // edi
  __int64 v27; // rbx
  bool v28; // di
  CMonitor *v29; // rcx
  __int64 v30; // rdx
  struct IMMDevice *v31; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v33; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  int v36; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown *v37; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+70h] [rbp-98h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-90h] BYREF
  char v41; // [rsp+80h] [rbp-88h]
  _DWORD *v42; // [rsp+88h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-78h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-68h]
  __int128 v45; // [rsp+A8h] [rbp-60h]
  int v46; // [rsp+B8h] [rbp-50h]
  CMonitorManager::CaptureMonitor *v47; // [rsp+110h] [rbp+8h] BYREF
  int v48; // [rsp+118h] [rbp+10h] BYREF
  __int64 v49; // [rsp+120h] [rbp+18h]
  const unsigned int *v50; // [rsp+128h] [rbp+20h] BYREF

  v50 = a4;
  v49 = a3;
  v48 = a2;
  v47 = this;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids);
  }
  v38 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 10;
  v37 = 0LL;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 16);
  v41 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v42 = (_DWORD *)((char *)this + 56);
  if ( !*((_DWORD *)this + 14) || *((_DWORD *)this + 14) == 3 )
  {
    CMonitorManager::InitializeRegistryWatcher(this);
    restarted = CMonitorManager::InitializeMonitorRestartTimer((char *)this, v5, v6, v7);
    if ( restarted < 0 )
    {
      goto LABEL_33;
    }
    v9 = (struct IUnknown **)((char *)this + 64);
    restarted = CoCreateInstance(
                  &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                  0LL,
                  0x17u,
                  &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                  (LPVOID *)this + 8);
    if ( restarted < 0 )
    {
      goto LABEL_33;
    }
    v10 = v37;
    if ( v37 != *v9 )
    {
      ATL::AtlComQIPtrAssign(&v37, *v9, &GUID_8a189c00_2dd1_4f94_bfab_31ac1deb05d0);
      v10 = v37;
    }
    if ( v10 )
    {
      ((void (__fastcall *)(struct IUnknown *, __int64))v10->lpVtbl[3].Release)(v10, 1LL);
    }
    restarted = ((__int64 (__fastcall *)(struct IUnknown *, CMonitorManager *))(*v9)->lpVtbl[2].QueryInterface)(
                  *v9,
                  this);
    if ( restarted < 0 )
    {
      goto LABEL_33;
    }
    restarted = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, __int64 *))(*v9)->lpVtbl[1].QueryInterface)(
                  *v9,
                  2LL,
                  1LL,
                  &v38);
    if ( restarted < 0 )
    {
      goto LABEL_33;
    }
    restarted = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 24LL))(v38, &v39);
    if ( restarted < 0 )
    {
      goto LABEL_33;
    }
    for ( i = 0; ; ++i )
    {
      LODWORD(v50) = i;
      if ( i >= v39 )
      {
        *v42 = 1;
        v50 = (const unsigned int *)((char *)this + 72);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
        restarted = 0;
        v14 = (_QWORD *)v43;
        while ( v14 )
        {
          v30 = v14[2];
          v14 = (_QWORD *)*v14;
          ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::AddTail(
            (_QWORD *)this + 14,
            v30);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
        goto LABEL_26;
      }
      v31 = 0LL;
      v35 = 0LL;
      pv = 0LL;
      LOBYTE(v48) = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct IMMDevice **))(*(_QWORD *)v38 + 32LL))(v38, i, &v31) >= 0
        && ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v31->lpVtbl->QueryInterface)(
             v31,
             &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
             &v35) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 24LL))(v35, &v36) >= 0 )
      {
        break;
      }
      v13 = 0LL;
LABEL_22:
      CoTaskMemFree(v13);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v35);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
    }
    v12 = v36;
    if ( v36 == 1 )
    {
      if ( CMonitor::IsCaptureMonitorEnabled(v31, (unsigned __int16 **)&pv, (bool *)&v48) )
      {
        goto LABEL_43;
      }
      v12 = v36;
    }
    if ( v12 || !CMonitorManager::IsRenderMirrorEnabled(this, v31, (unsigned __int16 **)&pv) )
    {
LABEL_21:
      v13 = pv;
      goto LABEL_22;
    }
LABEL_43:
    v32 = 0LL;
    v33 = 0LL;
    v19 = v31;
    GetId = v31->lpVtbl->GetId;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v33,
      0LL);
    v21 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))GetId)(v19, &v33);
    if ( v21 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids);
      }
      v25 = (WCHAR *)&String2;
      if ( !(_BYTE)v48 )
      {
        v25 = (WCHAR *)pv;
      }
      v26 = CMonitorManager::CreateMonitor((__int64)this, v33, v25, 0, 0, &v32);
      if ( v26 >= 0 )
      {
        if ( WPP_GLOBAL_Control == (CAudioSessionManager *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          v27 = v32;
        }
        else
        {
          v27 = v32;
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
            v32,
            *(_QWORD *)(v32 + 200));
        }
        v28 = v26 == 0;
        LOBYTE(v48) = v28;
        ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::AddTail(
          &v43,
          v27);
        v29 = *(CMonitor **)(v27 + 200);
        if ( v28 )
        {
          CMonitor::Start(v29);
        }
        else
        {
          CMonitor::Terminate(v29, 1, 0LL);
        }
        goto LABEL_50;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 13;
        v24 = v26;
        goto LABEL_48;
      }
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 11;
        v24 = v21;
LABEL_48:
        WPP_SF_d(*((_QWORD *)v22 + 2), v23, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v24);
      }
    }
LABEL_50:
    if ( v33 )
    {
      CoTaskMemFree(v33);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
    goto LABEL_21;
  }
  restarted = -2147024809;
LABEL_33:
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
      restarted);
  }
  v16 = *((_QWORD *)this + 8);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64, CMonitorManager *))(*(_QWORD *)v16 + 56LL))(v16, this);
    ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 8);
  }
  while ( v44 )
  {
    v17 = ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::RemoveHead(
            (__int64 *)&v43,
            &v50);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v47, *v17);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v50);
    v18 = v47;
    CMonitor::StopIfRunning(*((CMonitor **)v47 + 25));
    CMonitorManager::CaptureMonitor::UninitializeSynchronously(v18);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v47);
  }
  CMonitorManager::CleanupMonitorRestartTimer(this);
LABEL_26:
  if ( v41 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v37);
  ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::RemoveAll((__int64 *)&v43);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v38);
  return (unsigned int)restarted;
}
