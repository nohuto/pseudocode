/*
 * XREFs of ?ShowTransitionScreen@SwitchConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBUhstring@6@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@8@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXW4ScreenType@TransitionScreen@CloudDesktop@3456@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectingState::ShowTransitionScreen(
        __int64 a1,
        RTL_SRWLOCK **a2,
        __int64 *a3,
        _QWORD *a4)
{
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  HMONITOR v9; // rdi
  PVOID Ptr; // r14
  __int64 v11; // rbx
  unsigned int v12; // [rsp+58h] [rbp-49h] BYREF
  int v13; // [rsp+5Ch] [rbp-45h] BYREF
  PVOID v14; // [rsp+60h] [rbp-41h] BYREF
  PVOID v15; // [rsp+68h] [rbp-39h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp-31h] BYREF
  std::_Ref_count_base *v17; // [rsp+78h] [rbp-29h]
  _BYTE v18[48]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v20[4]; // [rsp+C8h] [rbp+27h] BYREF
  POINT pt; // [rsp+110h] [rbp+6Fh] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>>((__int64)v18);
  if ( winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*a2) )
  {
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v18) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v16,
        &v19);
      v7 = v16;
      tip::details::test_common_data<1>::begin_update((__int64)(v16 + 2));
      v8 = (__int64)v7 + 259;
      if ( !v7 )
      {
        v8 = 83LL;
      }
      *(_BYTE *)v8 = 1;
      if ( v7 )
      {
        tip::details::test_common_data<1>::end_update((__int64)(v7 + 2));
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v16);
      }
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
      tip::details::test_common_data<1>::complete(v19 + 8);
    }
  }
  else
  {
    pt = 0LL;
    v9 = MonitorFromPoint(0LL, 1u);
    Ptr = (*a2)[1].Ptr;
    v15 = Ptr;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v15);
    pt.x = 2;
    v20[0] = *a3;
    v12 = 0;
    v14 = (*a2)->Ptr;
    v11 = (__int64)v14;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v14);
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      (__int64 *)&v14,
      &v16);
    winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
      &v15,
      &v13,
      &v16,
      &v12,
      a4,
      v20,
      (__int64)v9,
      0,
      &pt);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    if ( v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v14);
    }
    if ( Ptr )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
    }
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
      *a2,
      (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v13);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType((__int64)*a2, 0);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*a2, 1);
  }
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v18);
}
