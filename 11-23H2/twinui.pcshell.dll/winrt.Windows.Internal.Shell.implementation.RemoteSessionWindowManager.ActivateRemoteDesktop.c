/*
 * XREFs of ?ActivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?ActivateRemoteDesktop@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@U76@@winrt@@YA?A_P$$QEAUhstring@0@0@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_RemoteSessionActivationTipTest@@@details@tip@@@std@@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?PackageFamilyName@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktop(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this)
{
  _QWORD *v2; // rax
  signed int v3; // eax
  std::_Ref_count_base *v4; // rbx
  __int64 v5; // rax
  winrt::impl **v6; // rbx
  winrt::impl **v7; // rax
  const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *v8; // rax
  __int64 *v9; // rdi
  std::_Ref_count_base *v10; // rbx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  std::_Ref_count_base *v13; // rbx
  __int64 v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v17[48]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+28h] BYREF
  volatile signed __int32 *v20; // [rsp+B0h] [rbp+30h] BYREF
  volatile signed __int32 *v21; // [rsp+B8h] [rbp+38h] BYREF

  *(_OWORD *)v16 = 0LL;
  v2 = tip::tip_test<_tip_RemoteSessionActivationTipTest>::ensure_data(v16);
  tip::details::test_common_data<1>::start(*v2 + 8LL, &v15);
  tip::test_watcher<_tip_VDSlideAnimationPerfTest>::test_watcher<_tip_VDSlideAnimationPerfTest>(
    (struct wil::details::IFailureCallback *)v17,
    v16);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v16);
  v21 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                                      + 64LL))(
         winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
         &v21);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  v20 = v21;
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size((__int64 *)&v20) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
      &v20,
      &v19,
      0);
    v6 = (winrt::impl **)winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
                           &v19,
                           v16);
    v7 = (winrt::impl **)winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
                           &v19,
                           &v15);
    v8 = (const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *)winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring,winrt::hstring>(
                                                                                      &v21,
                                                                                      v7,
                                                                                      v6);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktopProvider(this, v8);
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v16);
    v9 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
           &v19,
           &v21);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v16,
      v18);
    v10 = v16[0];
    tip::details::test_common_data<1>::begin_update((__int64)v16[0] + 8);
    v11 = (__int64)v10 + 224;
    if ( !v10 )
    {
      v11 = 48LL;
    }
    std::wstring::assign<winrt::hstring,0>(v11, v9);
    if ( v10 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v10 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v16);
    }
    if ( v16[1] )
    {
      std::_Ref_count_base::_Decref(v16[1]);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
    v12 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
            &v19,
            &v21);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v16,
      v18);
    v13 = v16[0];
    tip::details::test_common_data<1>::begin_update((__int64)v16[0] + 8);
    v14 = (__int64)v13 + 192;
    if ( !v13 )
    {
      v14 = 16LL;
    }
    std::wstring::assign<winrt::hstring,0>(v14, v12);
    if ( v13 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v13 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v16);
    }
    if ( v16[1] )
    {
      std::_Ref_count_base::_Decref(v16[1]);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
    tip::details::test_common_data<1>::complete(v18[0] + 8LL);
    if ( v19 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
    }
  }
  else
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v16,
      v18);
    v4 = v16[0];
    tip::details::test_common_data<1>::begin_update((__int64)v16[0] + 8);
    v5 = (__int64)v4 + 186;
    if ( !v4 )
    {
      v5 = 10LL;
    }
    *(_BYTE *)v5 = 1;
    if ( v4 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v4 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v16);
    }
    if ( v16[1] )
    {
      std::_Ref_count_base::_Decref(v16[1]);
    }
    tip::details::test_common_data<1>::complete(v18[0] + 8LL);
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v20);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v17);
}
