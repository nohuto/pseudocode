/*
 * XREFs of ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$_Insert_or_assign@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@?$map@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@$$QEAV?$shared_ptr@VInputAppViewCoodinatorHandler@@@1@@Z
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$make_shared@VInputAppViewCoodinatorHandler@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VInputAppViewCoodinatorHandler@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _lambda_de295fbb3a8b8f22692faabe0885dace_::_lambda_de295fbb3a8b8f22692faabe0885dace_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_2963e69eee30b127a29e593e76581bd4___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_de295fbb3a8b8f22692faabe0885dace___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager::InitializeViewCoordinators(TouchKeyboardExperienceManager *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 *v16; // rax
  __int64 **v17; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  const char *v21; // [rsp+28h] [rbp-21h]
  __int64 *v22; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-11h]
  __int64 v24; // [rsp+40h] [rbp-9h] BYREF
  HSTRING_HEADER v25; // [rsp+50h] [rbp+7h] BYREF
  __int64 v26[6]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  __int64 v28; // [rsp+B0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+C0h] [rbp+77h] BYREF
  TouchKeyboardExperienceManager *v31; // [rsp+C8h] [rbp+7Fh] BYREF

  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0xC78,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(*((_QWORD *)this + 33) != 0LL),
    (__int64)"Not expect to re-initialize m_viewCoordinatorHandlers",
    v21);
  LODWORD(v28) = 12;
  v2 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v22, (int *)&v28);
  LODWORD(v28) = 12;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (__int64 *)this + 32,
    (__int64)v26,
    (int *)&v28,
    v2);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  LODWORD(v28) = 13;
  v3 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v22, (int *)&v28);
  LODWORD(v28) = 13;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (__int64 *)this + 32,
    (__int64)v26,
    (int *)&v28,
    v3);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  LODWORD(v28) = 14;
  v4 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v22, (int *)&v28);
  LODWORD(v28) = 14;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (__int64 *)this + 32,
    (__int64)v26,
    (int *)&v28,
    v4);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  LODWORD(v28) = 19;
  v5 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v22, (int *)&v28);
  LODWORD(v28) = 19;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (__int64 *)this + 32,
    (__int64)v26,
    (int *)&v28,
    v5);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  v6 = (__int64 *)**((_QWORD **)this + 32);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v31 = this;
    v28 = 0LL;
    v22 = &v28;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
    v8 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3207LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
      return v9;
    }
    v10 = v6[5];
    v11 = lambda_de295fbb3a8b8f22692faabe0885dace_::_lambda_de295fbb3a8b8f22692faabe0885dace_(&v24, &v31, &v28);
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_de295fbb3a8b8f22692faabe0885dace___(
      &v29,
      v11);
    v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
            (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v10 + 8),
            (__int64 *)&v25,
            v12,
            &v29);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v6[5] + 16),
      v13);
    __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(&v25);
    if ( v29 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
    }
    v14 = lambda_de295fbb3a8b8f22692faabe0885dace_::_lambda_de295fbb3a8b8f22692faabe0885dace_(
            &v25.Reserved.Reserved2[16],
            &v31,
            &v28);
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_2963e69eee30b127a29e593e76581bd4___(
      &v30,
      v14);
    v16 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v10 + 8),
            v26,
            v15,
            &v30);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v6[5] + 32),
      v16);
    __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v26);
    if ( v30 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v30);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
    v17 = (__int64 **)v6[2];
    if ( *((_BYTE *)v17 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v6 = i;
      }
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      {
        v6 = j;
      }
    }
  }
  return 0LL;
}
