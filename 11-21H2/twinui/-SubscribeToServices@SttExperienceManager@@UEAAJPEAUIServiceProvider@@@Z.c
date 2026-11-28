/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180065A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180030F24 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180065F18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v11; // r8d
  char *v12; // r14
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, char *, PVOID, _QWORD, char *); // rbx
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v18)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  char *v22; // rax
  unsigned int v23; // r8d
  char *v24; // rsi
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, char *, PVOID, _QWORD, char *); // rbx
  HSTRING_HEADER *v27; // rax
  int v28; // eax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  __int128 v33; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v34; // [rsp+48h] [rbp-28h] BYREF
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
      (void *)0x360,
      (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  *(_QWORD *)&v33 = SttExperienceManager::OnViewEvent;
  DWORD2(v33) = 0;
  v34.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&v34.Reserved.Reserved2[8] = v33;
  v10 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v10);
    *(HSTRING_HEADER *)(v12 + 16) = v34;
    *(_QWORD *)v12 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)v7;
  v14 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(**(_QWORD **)v7 + 48LL);
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&c_AppId, v11);
  v16 = v14(v13, v12, v15[1].Reserved.Reserved1, 0LL, (char *)this + 216);
  v9 = v16;
  if ( v16 < 0 )
  {
    v30 = 877LL;
  }
  else
  {
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 136);
    v9 = v16;
    if ( v16 >= 0 )
    {
      v32 = 0LL;
      v18 = a2->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v32);
      v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v18)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v32);
      v9 = v19;
      if ( v19 < 0 )
      {
        v31 = 884LL;
      }
      else
      {
        v20 = v32;
        v21 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v32 + 72LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 19);
        v19 = v21(v20, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 152);
        v9 = v19;
        if ( v19 < 0 )
        {
          v31 = 885LL;
        }
        else
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
                  *((_QWORD *)this + 19),
                  10LL,
                  ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
                  (char *)this + 200);
          v9 = v19;
          if ( v19 >= 0 )
          {
            *(_QWORD *)&v33 = SttExperienceManager::OnPluginAppViewEvent;
            DWORD2(v33) = 0;
            v34.Reserved.Reserved1 = (char *)this - 48;
            *(_OWORD *)&v34.Reserved.Reserved2[8] = v33;
            v22 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v24 = v22;
            if ( v22 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v22);
              *(HSTRING_HEADER *)(v24 + 16) = v34;
              *(_QWORD *)v24 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
            }
            else
            {
              v24 = 0LL;
            }
            v25 = *(_QWORD *)v7;
            v26 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(**(_QWORD **)v7 + 48LL);
            v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v34,
                    (const WCHAR **)&c_PluginAppId,
                    v23);
            v28 = v26(v25, v24, v27[1].Reserved.Reserved1, 0LL, (char *)this + 360);
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x389,
                (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
            v9 = 0;
            if ( v24 )
              (*(void (__fastcall **)(char *))(*(_QWORD *)v24 + 16LL))(v24);
            goto LABEL_15;
          }
          v31 = 892LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_15:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v32);
      goto LABEL_16;
    }
    v30 = 880LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v16);
LABEL_16:
  if ( v12 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  return v9;
}
