/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_aed6bb7d208abe638d91458d533eaa29__void_
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rdi
  int v6; // ebx
  __int64 v7; // r8
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // r8
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rdi
  IImmersiveRawInputTouchNotification *v15; // rax
  __int64 v16; // rbx
  IAgileReference *v17; // rdi
  HRESULT AgileReference; // esi
  __int64 *v19; // rdx
  CompactOverlayManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v21; // rdx
  CompactOverlayManager *v22; // rdi
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v24; // eax
  unsigned int v25; // esi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, IAgileReference **); // rdi
  int v28; // eax
  HRESULT (__cdecl *v29)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v30; // eax
  __int64 v31; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  IAgileReference *v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-90h] BYREF
  wil::details *v46; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v47[128]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v5);
  if ( v6 < 0 )
  {
    v33 = 221LL;
  }
  else
  {
    v6 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
           (__int64)this + 160,
           *v5,
           v7);
    if ( v6 >= 0 )
    {
      v44 = 0LL;
      v8 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v44);
      v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &v44);
      v6 = v9;
      if ( v9 < 0 )
      {
        v34 = 231LL;
      }
      else
      {
        v9 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
               (__int64)this + 288,
               v44,
               v10);
        v6 = v9;
        if ( v9 < 0 )
        {
          v34 = 235LL;
        }
        else
        {
          v11 = a2->lpVtbl->QueryService;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 18);
          v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v11)(
                 a2,
                 &SID_ImmersiveShellHookService,
                 &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                 (char *)this + 144);
          v6 = v9;
          if ( v9 >= 0 )
          {
            v38 = 0LL;
            ppAgileReference = (IAgileReference *)&v38;
            v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppAgileReference);
            v13 = Microsoft::WRL::AsWeak<CompactOverlayManager>((__int64)this - 32, v12);
            v6 = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                248LL,
                (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                (const char *)(unsigned int)v13);
LABEL_50:
              Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v38);
              goto LABEL_51;
            }
            v14 = v38;
            v40 = v38;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v40);
            v15 = (IImmersiveRawInputTouchNotification *)operator new(
                                                           0x18uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
            v16 = (__int64)v15;
            if ( v15 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v15);
              *(_QWORD *)(v16 + 16) = v14;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v16 + 16));
              *(_QWORD *)v16 = off_18044FDC8;
            }
            else
            {
              v16 = 0LL;
            }
            v42 = v16;
            v17 = 0LL;
            ppAgileReference = 0LL;
            AgileReference = 0;
            if ( v16 )
            {
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
              AgileReference = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                                 (IUnknown *)v16,
                                 &ppAgileReference);
              v17 = ppAgileReference;
            }
            ppAgileReference = 0LL;
            v46 = 0LL;
            v41 = v17;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
            if ( AgileReference >= 0 )
            {
              ppAgileReference = v17;
              if ( v17 )
              {
                ((void (__fastcall *)(IAgileReference *))v17->lpVtbl->AddRef)(v17);
              }
              wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_aed6bb7d208abe638d91458d533eaa29__void_(
                (__int64)v47,
                (__int64 *)&ppAgileReference);
              wnf_subscription = (CompactOverlayManager *)wil::make_wnf_subscription_nothrow<int>(
                                                            &v46,
                                                            v19,
                                                            (__int64)v47);
              v22 = wnf_subscription;
              if ( (CompactOverlayManager *)((char *)this + 672) != wnf_subscription )
              {
                wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
                  (void (__fastcall ****)(_QWORD, __int64))this + 84,
                  *(void (__fastcall ****)(_QWORD, __int64))wnf_subscription);
                *(_QWORD *)v22 = 0LL;
              }
              if ( v46 )
              {
                wil::details::delete_wnf_subscription_state(v46, v21);
              }
              wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v47);
              if ( !*((_QWORD *)this + 84) )
              {
                v6 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  274LL,
                  (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                  (const char *)0x8007000ELL);
                goto LABEL_49;
              }
              v39 = 0LL;
              v23 = a2->lpVtbl->QueryService;
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v39);
              v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v23)(
                      a2,
                      &SID_IImmersiveMonitorService,
                      &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                      &v39);
              v6 = v24;
              if ( v24 < 0 )
              {
                v35 = 279LL;
              }
              else
              {
                v24 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 24LL))(v39, &v45);
                v6 = v24;
                if ( v24 >= 0 )
                {
                  v25 = 0;
                  if ( v45 )
                  {
                    while ( 1 )
                    {
                      ppAgileReference = 0LL;
                      v26 = v39;
                      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v39 + 40LL);
                      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppAgileReference);
                      v28 = v27(v26, v25, &ppAgileReference);
                      v6 = v28;
                      if ( v28 < 0 )
                      {
                        break;
                      }
                      if ( ((int (__fastcall *)(IAgileReference *, wil::details **))ppAgileReference->lpVtbl[1].Release)(
                             ppAgileReference,
                             &v46) >= 0 )
                      {
                        if ( (_DWORD)v46 )
                        {
                          CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                            (CompactOverlayManager *)((char *)this - 32),
                            (IUnknown *)ppAgileReference);
                        }
                      }
                      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppAgileReference);
                      if ( ++v25 >= v45 )
                      {
                        goto LABEL_27;
                      }
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      286LL,
                      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                      (const char *)(unsigned int)v28);
                    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppAgileReference);
                  }
                  else
                  {
LABEL_27:
                    v43 = 0LL;
                    v29 = a2->lpVtbl->QueryService;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    v30 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v29)(
                            a2,
                            &SID_MultitaskingViewVisibilityService,
                            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
                            &v43);
                    v6 = v30;
                    if ( v30 < 0 )
                    {
                      v36 = 303LL;
                    }
                    else
                    {
                      v30 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                              (__int64)this + 544,
                              v43,
                              v31);
                      v6 = v30;
                      if ( v30 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v39);
                        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v41);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v40);
                        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v38);
                        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v44);
                        return 0LL;
                      }
                      v36 = 307LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v36,
                      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                      (const char *)(unsigned int)v30);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                  }
                  goto LABEL_47;
                }
                v35 = 282LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v35,
                (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                (const char *)(unsigned int)v24);
LABEL_47:
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v39);
LABEL_49:
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v41);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v40);
              goto LABEL_50;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              262LL,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)AgileReference);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v41);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v40);
            Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v38);
            v6 = AgileReference;
LABEL_51:
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v44);
            return (unsigned int)v6;
          }
          v34 = 239LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_51;
    }
    v33 = 225LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v33,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
