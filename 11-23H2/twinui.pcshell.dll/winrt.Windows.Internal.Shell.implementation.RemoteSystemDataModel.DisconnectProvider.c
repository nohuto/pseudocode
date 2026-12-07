/*
 * XREFs of ?DisconnectProvider@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@@Z
 * Callers:
 *     ?DeactivateRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBAXAEBUguid@6@@Z
 *     ?DisconnectAllRemoteSessions@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_665315f8e7a3be3e9382c02473f3b139_::operator()
 * Callees:
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppInfo@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::DisconnectProvider(
        const struct winrt::hstring *a1)
{
  bool v2; // al
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  unsigned int v14; // edi
  int v15; // r14d
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+28h] [rbp-48h]
  _BYTE v20[48]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+B8h] [rbp+48h] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>>((struct wil::details::IFailureCallback *)v20);
  winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem((char *)&v23, a1);
  v2 = tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v20);
  v6 = v23;
  if ( !v2 )
  {
    goto LABEL_30;
  }
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v18,
    v21);
  v7 = v18;
  tip::details::test_common_data<1>::begin_update(v18 + 8);
  v8 = v7 + 184;
  if ( !v7 )
  {
    v8 = 8LL;
  }
  std::wstring::assign<winrt::hstring,0>(v8, (__int64 *)a1);
  if ( v7 )
  {
    tip::details::test_common_data<1>::end_update(v7 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v18);
  }
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( v6 )
  {
    goto LABEL_30;
  }
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v18,
    v21);
  v9 = v18;
  tip::details::test_common_data<1>::begin_update(v18 + 8);
  v10 = v9 + 216;
  if ( !v9 )
  {
    v10 = 40LL;
  }
  *(_BYTE *)v10 = 1;
  if ( v9 )
  {
    tip::details::test_common_data<1>::end_update(v9 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v18);
  }
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  tip::details::test_common_data<1>::complete(v21[0] + 8LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
         v11,
         v12,
         v13) )
  {
LABEL_30:
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
            v3,
            v4,
            v5)
      || v6 )
    {
      winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
        &v23,
        &v22);
      v14 = 0;
      v15 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>,winrt::Windows::ApplicationModel::AppInfo>::Size(&v22);
      while ( v14 != v15 )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetAt(
          &v22,
          &hWnd,
          v14);
        if ( !PostMessageW(hWnd, 0x10u, 0LL, 0LL)
          && tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v20) )
        {
          std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
            &v18,
            v21);
          v16 = v18;
          tip::details::test_common_data<1>::begin_update(v18 + 8);
          v17 = v16 + 218;
          if ( !v16 )
          {
            v17 = 42LL;
          }
          *(_BYTE *)v17 = 1;
          if ( v16 )
          {
            tip::details::test_common_data<1>::end_update(v16 + 8);
            std::shared_ptr<PeoplePaneViewInfo>::reset(&v18);
          }
          if ( v19 )
          {
            std::_Ref_count_base::_Decref(v19);
          }
          tip::details::test_common_data<1>::complete(v21[0] + 8LL);
        }
        ++v14;
      }
      if ( v22 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
    }
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v23);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v20);
}
