/*
 * XREFs of ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::SubscribeToServices(
        GamingOverlayExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r14
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, GUID *, GUID *, char *); // rbx
  char *v17; // rax
  char *v18; // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, char *, PVOID, _QWORD, int, char *); // r14
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  int *v26; // r9
  wil::details **v27; // rax
  struct wil::details::wnf_subscription_state_base *v28; // rdx
  wil::details **v29; // rbx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h] BYREF
  wil::details *v37; // [rsp+60h] [rbp-A0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER v39; // [rsp+70h] [rbp-90h] BYREF
  char v40[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v41[15]; // [rsp+98h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)this + 10);
  v4 = (char *)this + 320;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)this + 40, (__int64)a2);
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 38);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         (char *)this + 304);
  v7 = v6;
  if ( v6 < 0 )
  {
    v31 = 3535LL;
  }
  else
  {
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 39);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
           a2,
           &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
           &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
           (char *)this + 312);
    v7 = v6;
    if ( v6 < 0 )
    {
      v31 = 3538LL;
    }
    else
    {
      v9 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 46);
      v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
             a2,
             &CLSID_ImmersivePlaybackManager,
             &GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4,
             (char *)this + 368);
      v7 = v6;
      if ( v6 < 0 )
      {
        v31 = 3541LL;
      }
      else
      {
        v10 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 35);
        v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
               a2,
               &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
               &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
               (char *)this + 280);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v35 = 0LL;
          v11 = a2->lpVtbl->QueryService;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v35);
          v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v11)(
                  a2,
                  &SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  &v35);
          v7 = v12;
          if ( v12 < 0 )
          {
            v32 = 3548LL;
          }
          else
          {
            v13 = v35;
            v14 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v35 + 72LL);
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 37);
            v12 = v14(v13, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 296);
            v7 = v12;
            if ( v12 < 0 )
            {
              v32 = 3549LL;
            }
            else
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 37)
                                                                                         + 40LL))(
                      *((_QWORD *)this + 37),
                      10LL,
                      ((unsigned __int64)this + 72) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
                      (char *)this + 376);
              v7 = v12;
              if ( v12 < 0 )
              {
                v32 = 3556LL;
              }
              else
              {
                v15 = *(_QWORD *)v4;
                v16 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(**(_QWORD **)v4 + 24LL);
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 41);
                v12 = v16(v15, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 328);
                v7 = v12;
                if ( v12 >= 0 )
                {
                  *(_QWORD *)&v36 = GamingOverlayExperienceManager::OnViewEvent;
                  DWORD2(v36) = 0;
                  v39.Reserved.Reserved1 = (char *)this - 48;
                  *(_OWORD *)&v39.Reserved.Reserved2[8] = v36;
                  v17 = (char *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
                  v18 = v17;
                  if ( v17 )
                  {
                    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v17);
                    *(HSTRING_HEADER *)(v18 + 16) = v39;
                    *(_QWORD *)v18 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_c4c171c796dda8ef92eb2cbbbcefab87_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
                  }
                  else
                  {
                    v18 = 0LL;
                  }
                  *(_QWORD *)&v36 = v18;
                  v34 = 0LL;
                  v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 41);
                  v20 = **v19;
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
                  v21 = v20(v19, &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a, &v34);
                  v7 = v21;
                  if ( v21 < 0 )
                  {
                    v33 = 3571LL;
                  }
                  else
                  {
                    v22 = v34;
                    v23 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, int, char *))(*(_QWORD *)v34 + 48LL);
                    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v39,
                            (const WCHAR **)&c_GamingOverlayAppId);
                    v21 = v23(v22, v18, v24[1].Reserved.Reserved1, 0LL, 1, (char *)this + 392);
                    v7 = v21;
                    if ( v21 < 0 )
                    {
                      v33 = 3582LL;
                    }
                    else
                    {
                      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::ReportUsage(
                        `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::GetImpl'::`2'::impl,
                        1u,
                        v25,
                        v26);
                      v21 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 35) + 40LL))(
                              *((_QWORD *)this + 35),
                              ((unsigned __int64)this + 80) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
                              (char *)this + 380);
                      v7 = v21;
                      if ( v21 < 0 )
                      {
                        v33 = 3587LL;
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)this + 96);
                        v21 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 96);
                        v7 = v21;
                        if ( v21 >= 0 )
                        {
                          v41[0] = off_1807C3950;
                          v41[1] = (char *)this - 48;
                          v41[13] = v41;
                          v27 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                   &v37,
                                                   &WNF_SHEL_LOGON_COMPLETE,
                                                   (__int64)v40,
                                                   0);
                          v29 = v27;
                          if ( (wil::details **)((char *)this + 744) != v27 )
                          {
                            wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
                              (wil::details **)this + 93,
                              *v27);
                            *v29 = 0LL;
                          }
                          if ( v37 )
                          {
                            wil::details::delete_wnf_subscription_state(v37, v28);
                          }
                          wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v40);
                          v7 = 0;
                          goto LABEL_20;
                        }
                        v33 = 3591LL;
                      }
                    }
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v33,
                    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    (const char *)(unsigned int)v21);
LABEL_20:
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v36);
LABEL_21:
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v35);
                  goto LABEL_22;
                }
                v32 = 3562LL;
              }
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v32,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
          goto LABEL_21;
        }
        v31 = 3544LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v31,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_22:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return v7;
}
