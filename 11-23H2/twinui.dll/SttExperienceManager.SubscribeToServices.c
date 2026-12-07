/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  char *v4; // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, GUID *, char *); // rbx
  char *v7; // r13
  int v8; // eax
  unsigned int v9; // ebx
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, char *, PVOID, _QWORD, char *); // rbx
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rsi
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, SID *, GUID *, char *); // rsi
  char *v21; // rax
  char *v22; // r14
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(__int64, char *, PVOID, _QWORD, char *); // rbx
  HSTRING_HEADER *v25; // rax
  int v26; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  __int128 v31; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v32; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = (char *)this + 168;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *(_QWORD *)v4;
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(**(_QWORD **)v4 + 24LL);
  v7 = (char *)this + 184;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 23);
  v8 = v6(v5, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 184);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      864LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  *(_QWORD *)&v31 = SttExperienceManager::OnViewEvent;
  DWORD2(v31) = 0;
  v32.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&v32.Reserved.Reserved2[8] = v31;
  v10 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v10);
    *(HSTRING_HEADER *)(v11 + 16) = v32;
    *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)&v31 = v11;
  v12 = *(_QWORD *)v7;
  v13 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(**(_QWORD **)v7 + 48LL);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&c_AppId);
  v15 = v13(v12, v11, v14[1].Reserved.Reserved1, 0LL, (char *)this + 216);
  v9 = v15;
  if ( v15 < 0 )
  {
    v29 = 877LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_21;
  }
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
  v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 136);
  v9 = v15;
  if ( v15 < 0 )
  {
    v29 = 880LL;
    goto LABEL_26;
  }
  v30 = 0LL;
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v17)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v30);
  v9 = v18;
  if ( v18 < 0 )
  {
    v28 = 884LL;
    goto LABEL_20;
  }
  v19 = v30;
  v20 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v30 + 72LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 19);
  v18 = v20(v19, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 152);
  v9 = v18;
  if ( v18 < 0 )
  {
    v28 = 885LL;
    goto LABEL_20;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
          *((_QWORD *)this + 19),
          10LL,
          ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
          (char *)this + 200);
  v9 = v18;
  if ( v18 < 0 )
  {
    v28 = 892LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
LABEL_21:
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v31);
    return v9;
  }
  *(_QWORD *)&v31 = SttExperienceManager::OnPluginAppViewEvent;
  DWORD2(v31) = 0;
  v32.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&v32.Reserved.Reserved2[8] = v31;
  v21 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v21;
  if ( v21 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v21);
    *(HSTRING_HEADER *)(v22 + 16) = v32;
    *(_QWORD *)v22 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
  }
  else
  {
    v22 = 0LL;
  }
  v23 = *(_QWORD *)v7;
  v24 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(**(_QWORD **)v7 + 48LL);
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&c_PluginAppId);
  v26 = v24(v23, v22, v25[1].Reserved.Reserved1, 0LL, (char *)this + 360);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      905LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
  if ( v11 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
