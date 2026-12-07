/*
 * XREFs of ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VIImmersiveWindowMessageNotificationHandler@Shell@Internal@Windows@@V1234@PEAVUndockedSearchAppExperienceManager@@P85@EAAJI_K_J@_E@Details@WRL@Microsoft@@YAJPEAPEAVIImmersiveWindowMessageNotificationHandler@Shell@Internal@Windows@@$$QEAPEAVUndockedSearchAppExperienceManager@@$$QEAP87@EAAJI_K_J@_E@Z
 *     ??$WeakReferenceCallback@VUndockedSearchAppExperienceManager@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@4@PEAUIViewEventArgs@6784@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@P82@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@4567@@ZPEAPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@7@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VIImmersiveWindowMessageNotificationHandler@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(
        UndockedSearchAppExperienceManager *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, GUID *, GUID *, char *); // rbx
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, volatile signed __int32 *, PVOID, _QWORD, char *); // rbx
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v21; // [rsp+30h] [rbp-19h] BYREF
  __int64 v22; // [rsp+38h] [rbp-11h] BYREF
  __int128 v23; // [rsp+40h] [rbp-9h] BYREF
  volatile signed __int32 *v24; // [rsp+50h] [rbp+7h] BYREF
  winrt::impl *v25; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING_HEADER v26; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 7);
  v3 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v2 + 24LL);
  v4 = (char *)this + 248;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 31);
  v5 = v3(v2, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, winrt::impl **))(**((_QWORD **)this + 12) + 8LL))(*((_QWORD *)this + 12), &v25);
    v24 = 0LL;
    *(_QWORD *)&v23 = UndockedSearchAppExperienceManager::OnViewWrapperViewEvent;
    DWORD2(v23) = 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
    v7 = Microsoft::WRL::WeakReferenceCallback<UndockedSearchAppExperienceManager,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>(
           (__int64)this,
           &v23,
           &v24);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)v4;
      v10 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *, PVOID, _QWORD, char *))(**(_QWORD **)v4 + 48LL);
      *(_QWORD *)&v23 = winrt::hstring::c_str((winrt::hstring *)&v25);
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&v23);
      v7 = v10(v9, v24, v11[1].Reserved.Reserved1, 0LL, (char *)this + 256);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v21 = 0LL;
        *(_QWORD *)&v23 = UndockedSearchAppExperienceManager::OnMessageHandler;
        DWORD2(v23) = 0;
        *(_OWORD *)&v26.Reserved.Reserved1 = v23;
        *(_QWORD *)&v23 = this;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::IImmersiveWindowMessageNotificationHandler>::InternalRelease(&v21);
        v12 = ___MakeAndInitialize_VIImmersiveWindowMessageNotificationHandler_Shell_Internal_Windows__V1234_PEAVUndockedSearchAppExperienceManager__P85_EAAJI_K_J__E_Details_WRL_Microsoft__YAJPEAPEAVIImmersiveWindowMessageNotificationHandler_Shell_Internal_Windows____QEAPEAVUndockedSearchAppExperienceManager____QEAP87_EAAJI_K_J__E_Z(
                &v21,
                (__int64 *)&v23,
                (__int128 *)&v26);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v22 = 0LL;
          v13 = *((_QWORD *)this + 7);
          v14 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v22);
          v15 = v14(v13, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v22);
          v6 = v15;
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v22 + 24LL))(
                    v22,
                    1025LL,
                    (v21 + 8) & -(__int64)(v21 != 0),
                    (char *)this + 272);
            v6 = v15;
            if ( v15 >= 0 )
            {
              v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v22 + 24LL))(
                      v22,
                      1026LL,
                      (v21 + 8) & -(__int64)(v21 != 0),
                      (char *)this + 276);
              v6 = v15;
              if ( v15 >= 0 )
              {
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled(
                       `wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl,
                       v17,
                       v18,
                       v19) )
                {
                  winrt::hstring::operator=((volatile signed __int32 **)this + 24, &v25);
                }
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v22);
                Microsoft::WRL::ComPtr<Windows::Internal::Shell::IImmersiveWindowMessageNotificationHandler>::InternalRelease(&v21);
                v6 = 0;
                goto LABEL_21;
              }
              v16 = 1759LL;
            }
            else
            {
              v16 = 1758LL;
            }
          }
          else
          {
            v16 = 1757LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v22);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1755LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::IImmersiveWindowMessageNotificationHandler>::InternalRelease(&v21);
LABEL_21:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
        return v6;
      }
      v8 = 1752LL;
    }
    else
    {
      v8 = 1747LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1742LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
