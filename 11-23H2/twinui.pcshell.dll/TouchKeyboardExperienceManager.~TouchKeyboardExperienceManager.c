/*
 * XREFs of ??1TouchKeyboardExperienceManager@@EEAA@XZ
 * Callers:
 *     ??_GTouchKeyboardExperienceManager@@EEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@PEAX@1@@Z
 *     ??1?$event_revoker@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@Text@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 *     ??1InputAppPreloader@KeyboardHosting@@QEAA@XZ
 *     ??1TouchKeyboardThemeInfo@TouchKeyboardExperienceManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?revoke@?$event_revoker@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UnsubscribeTouchKeyboardWnfNotifications@TouchKeyboardExperienceManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall TouchKeyboardExperienceManager::~TouchKeyboardExperienceManager(TouchKeyboardExperienceManager *this)
{
  __int64 *v2; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  wil::details *v13; // rcx
  wil::details *v14; // rcx
  wil::details *v15; // rcx
  wil::details *v16; // rcx
  wil::details *v17; // rcx
  wil::details *v18; // rcx
  wil::details *v19; // rcx
  wil::details *v20; // rcx
  wil::details *v21; // rcx
  wil::details *v22; // rcx
  wil::details *v23; // rcx
  wil::details *v24; // rcx
  wil::details *v25; // rcx
  wil::details *v26; // rcx
  wil::details *v27; // rcx
  wil::details *v28; // rcx
  wil::details *v29; // rcx
  wil::details *v30; // rcx
  wil::details *v31; // rcx
  wil::details *v32; // rcx
  void *v33; // rcx
  std::_Ref_count_base *v34; // rcx
  __int64 v35; // rdx
  void *v36; // rbx
  volatile int *v37; // rdx
  volatile int *v38; // rdx
  volatile int *v39; // rdx
  volatile int *v40; // rdx
  void *v41; // rcx
  HWINEVENTHOOK v42; // rcx
  HWINEVENTHOOK v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rsi
  std::_Ref_count_base *v46; // rcx
  struct wil::details::wnf_subscription_state_base *v47; // rdx
  wil::details *v48; // rcx
  wil::details *v49; // rcx
  __int64 v50; // rbx
  void *v51; // rdx
  __int64 v52; // rbx
  void *v53; // rdx
  RTL_SRWLOCK *v54; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v55; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &TouchKeyboardExperienceManager::`vftable';
  *((_QWORD *)this + 1) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 15) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationFrameEventHandler'};
  *((_QWORD *)this + 16) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 17) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 18) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 19) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationStateChangeHandler'};
  *((_QWORD *)this + 20) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 21) = &TouchKeyboardExperienceManager::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_QWORD *)this + 22) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 23) = &TouchKeyboardExperienceManager::`vftable'{for `IDWMStoryboardListener'};
  *((_QWORD *)this + 24) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 25) = &TouchKeyboardExperienceManager::`vftable'{for `Windows::Internal::Shell::Text::IInputExperienceHost'};
  *((_QWORD *)this + 26) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager = 0LL;
  v2 = (__int64 *)((char *)this + 808);
  v3 = *((_QWORD *)this + 101);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL))(v3);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v2);
  }
  v4 = *((_QWORD *)this + 102);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 102);
  }
  v5 = *((_QWORD *)this + 103);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 103);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 100);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         v6,
         v7,
         v8) )
  {
    _revoke___event_revoker_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt___MP8type___abi_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAAXXZ((__int64 *)this + 275);
  }
  TouchKeyboardExperienceManager::UnsubscribeTouchKeyboardWnfNotifications((wil::details **)this, v9, v10, v11);
  v13 = (wil::details *)*((_QWORD *)this + 297);
  if ( v13 )
  {
    wil::details::delete_wnf_subscription_state(v13, v12);
  }
  v14 = (wil::details *)*((_QWORD *)this + 296);
  if ( v14 )
  {
    wil::details::delete_wnf_subscription_state(v14, v12);
  }
  v15 = (wil::details *)*((_QWORD *)this + 295);
  if ( v15 )
  {
    wil::details::delete_wnf_subscription_state(v15, v12);
  }
  v16 = (wil::details *)*((_QWORD *)this + 294);
  if ( v16 )
  {
    wil::details::delete_wnf_subscription_state(v16, v12);
  }
  v17 = (wil::details *)*((_QWORD *)this + 293);
  if ( v17 )
  {
    wil::details::delete_wnf_subscription_state(v17, v12);
  }
  v18 = (wil::details *)*((_QWORD *)this + 292);
  if ( v18 )
  {
    wil::details::delete_wnf_subscription_state(v18, v12);
  }
  v19 = (wil::details *)*((_QWORD *)this + 291);
  if ( v19 )
  {
    wil::details::delete_wnf_subscription_state(v19, v12);
  }
  v20 = (wil::details *)*((_QWORD *)this + 290);
  if ( v20 )
  {
    wil::details::delete_wnf_subscription_state(v20, v12);
  }
  v21 = (wil::details *)*((_QWORD *)this + 289);
  if ( v21 )
  {
    wil::details::delete_wnf_subscription_state(v21, v12);
  }
  v22 = (wil::details *)*((_QWORD *)this + 288);
  if ( v22 )
  {
    wil::details::delete_wnf_subscription_state(v22, v12);
  }
  v23 = (wil::details *)*((_QWORD *)this + 287);
  if ( v23 )
  {
    wil::details::delete_wnf_subscription_state(v23, v12);
  }
  v24 = (wil::details *)*((_QWORD *)this + 286);
  if ( v24 )
  {
    wil::details::delete_wnf_subscription_state(v24, v12);
  }
  v25 = (wil::details *)*((_QWORD *)this + 285);
  if ( v25 )
  {
    wil::details::delete_wnf_subscription_state(v25, v12);
  }
  v26 = (wil::details *)*((_QWORD *)this + 284);
  if ( v26 )
  {
    wil::details::delete_wnf_subscription_state(v26, v12);
  }
  v27 = (wil::details *)*((_QWORD *)this + 283);
  if ( v27 )
  {
    wil::details::delete_wnf_subscription_state(v27, v12);
  }
  v28 = (wil::details *)*((_QWORD *)this + 282);
  if ( v28 )
  {
    wil::details::delete_wnf_subscription_state(v28, v12);
  }
  v29 = (wil::details *)*((_QWORD *)this + 281);
  if ( v29 )
  {
    wil::details::delete_wnf_subscription_state(v29, v12);
  }
  v30 = (wil::details *)*((_QWORD *)this + 280);
  if ( v30 )
  {
    wil::details::delete_wnf_subscription_state(v30, v12);
  }
  v31 = (wil::details *)*((_QWORD *)this + 279);
  if ( v31 )
  {
    wil::details::delete_wnf_subscription_state(v31, v12);
  }
  v32 = (wil::details *)*((_QWORD *)this + 278);
  if ( v32 )
  {
    wil::details::delete_wnf_subscription_state(v32, v12);
  }
  v33 = (void *)*((_QWORD *)this + 277);
  if ( v33 )
  {
    operator delete(v33);
  }
  __1__event_revoker_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt___MP8type___abi_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 275);
  if ( *((_QWORD *)this + 274) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((TouchKeyboardExperienceManager *)((char *)this + 2192));
  }
  v34 = (std::_Ref_count_base *)*((_QWORD *)this + 273);
  if ( v34 )
  {
    std::_Ref_count_base::_Decref(v34);
  }
  std::wstring::_Tidy_deallocate((__int64)this + 2112);
  std::wstring::_Tidy_deallocate((__int64)this + 2080);
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::~TouchKeyboardThemeInfo((TouchKeyboardExperienceManager *)((char *)this + 1552));
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::~TouchKeyboardThemeInfo((TouchKeyboardExperienceManager *)((char *)this + 1024));
  v36 = (void *)*((_QWORD *)this + 122);
  if ( v36 )
  {
    KeyboardHosting::InputAppPreloader::~InputAppPreloader(*((KeyboardHosting::InputAppPreloader **)this + 122));
    operator delete(v36);
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 864,
    v35);
  if ( *((_QWORD *)this + 104) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((TouchKeyboardExperienceManager *)((char *)this + 832));
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 103);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 102);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 100);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
    (TouchKeyboardExperienceManager *)((char *)this + 744),
    v37);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
    (TouchKeyboardExperienceManager *)((char *)this + 712),
    v38);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
    (TouchKeyboardExperienceManager *)((char *)this + 680),
    v39);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
    (TouchKeyboardExperienceManager *)((char *)this + 648),
    v40);
  v41 = (void *)*((_QWORD *)this + 80);
  if ( v41 )
  {
    DeleteObject(v41);
  }
  v42 = (HWINEVENTHOOK)*((_QWORD *)this + 79);
  if ( v42 )
  {
    UnhookWinEvent(v42);
  }
  v43 = (HWINEVENTHOOK)*((_QWORD *)this + 78);
  if ( v43 )
  {
    UnhookWinEvent(v43);
  }
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 74);
  if ( *((_QWORD *)this + 73) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 73);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 13);
  std::wstring::_Tidy_deallocate((__int64)this + 488);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 57);
  v44 = *((_QWORD *)this + 54);
  if ( v44 )
  {
    v45 = *((_QWORD *)this + 55);
    while ( v44 != v45 )
    {
      v46 = *(std::_Ref_count_base **)(v44 + 8);
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      v44 += 16LL;
    }
    std::_Deallocate<16,0>(
      *((void **)this + 54),
      (*((_QWORD *)this + 56) - *((_QWORD *)this + 54)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 384));
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 47);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 46);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 45);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 44);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 42);
  v48 = (wil::details *)*((_QWORD *)this + 41);
  if ( v48 )
  {
    wil::details::delete_wnf_subscription_state(v48, v47);
  }
  v49 = (wil::details *)*((_QWORD *)this + 40);
  if ( v49 )
  {
    wil::details::delete_wnf_subscription_state(v49, v47);
  }
  v50 = *((_QWORD *)this + 39);
  if ( v50 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v50 + 152), &v54);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v54,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'(
        (wil::details::registry_watcher_state *)v50,
        v51);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v54);
  }
  v52 = *((_QWORD *)this + 38);
  if ( v52 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v52 + 152), &v55);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v55,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'(
        (wil::details::registry_watcher_state *)v52,
        v53);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v55);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppViewInfo>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,std::shared_ptr<Win32AppViewInfo>>,void *>>>(
    (__int64)this + 256,
    (__int64)this + 256,
    *(__int64 **)(*((_QWORD *)this + 32) + 8LL));
  std::_Deallocate<16,0>(*((void **)this + 32), 0x38uLL);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>((__int64 *)this);
}
