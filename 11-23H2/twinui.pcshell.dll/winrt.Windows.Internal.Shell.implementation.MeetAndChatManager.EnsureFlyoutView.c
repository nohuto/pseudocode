/*
 * XREFs of ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callers:
 *     ?HideMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@@Z
 *     ?RegisterFlyoutWindow@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUIInspectable@Foundation@56@AEBUWindowId@WindowManagement@ApplicationModel@456@AEBUhstring@6@@Z
 *     ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 *     ?ToggleFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4LaunchSource@MeetAndChatTelemetry@@@Z
 *     ?UpdateFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$?4U?$default_delete@VFlyoutView@@@std@@$0A@@?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@1@@Z
 *     ??$get_site@UIUnknown@@@immersive_shell_component@winrt@@IEAA?AU?$com_ptr@UIUnknown@@@1@XZ
 *     ??$PreviousViewThrownOut@I@MeetAndChatTelemetry@@SAX$$QEAI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?MakeApplicationFlyoutView@@YA?AV?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@PEAUIPrivilegedPresentationOperations@@PEAUIInputHostLayout@@$$QEAV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@2@PEBG@Z
 *     ?MakeFallbackFlyoutView@@YA?AV?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@PEAUIUnknown@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  Utils::ProtocolLauncher *v5; // rdi
  Utils::ProtocolLauncher *v6; // rbx
  const WCHAR *v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rax
  IUnknown *FallbackFlyoutView; // rax
  __int64 *ApplicationFlyoutView; // rax
  __int64 v14; // rax
  std::_Ref_count_base *v15; // rdi
  RTL_SRWLOCK v17; // [rsp+30h] [rbp-50h] BYREF
  Utils::ProtocolLauncher *v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  void *v20; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+58h] [rbp-28h] BYREF

  v19 = a2;
  std::wstring::wstring(v22, L"ms-meetnow", a3);
  Utils::ProtocolLauncher::TryGetForUriScheme(&v18, (__int64 *)v22);
  std::wstring::_Tidy_deallocate((__int64)v22);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"TaskbarMnFallback",
         &v21) >= 0
    && v21 )
  {
    v5 = v18;
    v6 = 0LL;
    v18 = 0LL;
    if ( !v5 )
    {
LABEL_8:
      v7 = &Buffer;
      goto LABEL_9;
    }
    Utils::ProtocolLauncher::~ProtocolLauncher(v5);
    operator delete(v5);
  }
  else
  {
    v6 = v18;
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
  v7 = *(const WCHAR **)v6;
LABEL_9:
  AcquireSRWLockShared((PSRWLOCK)(a1 + 112));
  v19 = (void *)(a1 + 112);
  v8 = (_QWORD *)(a1 + 192);
  v9 = *(_QWORD *)(a1 + 192);
  if ( !v9
    || (v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9),
        (unsigned int)_o__wcsicmp((__int64)v7, v10)) )
  {
    if ( a1 != -112 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 112));
    }
    v20 = 0LL;
    if ( *v7 )
    {
      ApplicationFlyoutView = MakeApplicationFlyoutView(
                                (__int64 *)&v19,
                                *(_QWORD *)(a1 + 176),
                                *(_QWORD *)(a1 + 184),
                                (__int64 *)&v18);
      std::unique_ptr<FlyoutView>::operator=<std::default_delete<FlyoutView>,0>(&v20, (void **)ApplicationFlyoutView);
      if ( v19 )
      {
        operator delete(v19);
      }
      v6 = v18;
    }
    else
    {
      v11 = winrt::immersive_shell_component::get_site<IUnknown>((RTL_SRWLOCK *)(a1 + 16), (__int64 *)&v17);
      FallbackFlyoutView = MakeFallbackFlyoutView((IUnknown *)&v19, (IUnknown *)*v11);
      std::unique_ptr<FlyoutView>::operator=<std::default_delete<FlyoutView>,0>(
        &v20,
        (void **)&FallbackFlyoutView->lpVtbl);
      if ( v19 )
      {
        operator delete(v19);
      }
      if ( v17.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v17);
      }
    }
    *(_OWORD *)v22 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    v19 = (void *)(a1 + 112);
    if ( !*v8
      || (v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 40LL))(*v8),
          (unsigned int)_o__wcsicmp((__int64)v7, v14)) )
    {
      std::shared_ptr<FlyoutView>::operator=((__int64 *)v22, (_QWORD *)(a1 + 192));
      std::shared_ptr<FlyoutView>::operator=<FlyoutView,std::default_delete<FlyoutView>>(
        (_QWORD *)(a1 + 192),
        (__int64 *)&v20);
      *(_BYTE *)(a1 + 208) = 0;
    }
    if ( a1 != -112 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 112));
    }
    v15 = v22[0];
    if ( v22[0] )
    {
      LODWORD(v17.Ptr) = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v22[0] + 24LL))(v22[0]);
      MeetAndChatTelemetry::PreviousViewThrownOut<unsigned int>((int *)&v17);
      (*(void (__fastcall **)(std::_Ref_count_base *, RTL_SRWLOCK *, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, &v17, 0LL);
      if ( v17.Ptr )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
      }
    }
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      a2,
      (_QWORD *)(a1 + 192));
    if ( v22[1] )
    {
      std::_Ref_count_base::_Decref(v22[1]);
    }
    if ( v20 )
    {
      operator delete(v20);
    }
  }
  else
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      a2,
      (_QWORD *)(a1 + 192));
    if ( a1 != -112 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 112));
    }
  }
  if ( v6 )
  {
    Utils::ProtocolLauncher::~ProtocolLauncher(v6);
    operator delete(v6);
  }
  return a2;
}
