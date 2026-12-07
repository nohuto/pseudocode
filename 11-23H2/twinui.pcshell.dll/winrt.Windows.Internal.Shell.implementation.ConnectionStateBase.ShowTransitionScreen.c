/*
 * XREFs of ?ShowTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@MEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBUhstring@6@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@8@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_N@Z
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ShowTransitionScreen(
        __int64 a1,
        __int64 **a2,
        winrt::impl **a3,
        _QWORD *a4)
{
  struct winrt::impl::hstring_header *v7; // rdx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  HMONITOR v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  char IsEnabled; // al
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 *v18; // rcx
  __int64 v19; // rbx
  int v20; // [rsp+58h] [rbp-59h] BYREF
  __int64 v21; // [rsp+60h] [rbp-51h] BYREF
  __int64 v22; // [rsp+68h] [rbp-49h] BYREF
  volatile signed __int32 *v23; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v24; // [rsp+78h] [rbp-39h] BYREF
  volatile signed __int32 *v25; // [rsp+80h] [rbp-31h] BYREF
  std::_Ref_count_base *v26; // [rsp+88h] [rbp-29h]
  _QWORD v27[5]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v28[48]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+37h] BYREF
  POINT pt; // [rsp+120h] [rbp+6Fh] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>>((__int64)v28);
  if ( !winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown((RTL_SRWLOCK *)*a2) )
  {
    v10 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(*a3, v7);
    v25 = v10;
    pt = 0LL;
    v11 = MonitorFromPoint(0LL, 1u);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
                  v12,
                  v13,
                  v14);
    v16 = (*a2)[1];
    if ( IsEnabled )
    {
      v22 = (*a2)[1];
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      pt.x = 2;
      v27[0] = v10;
      v24 = 0;
      v21 = **a2;
      v17 = v21;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v21);
      winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
        &v21,
        &v23);
      winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
        &v22,
        &v20,
        &v23,
        &v24,
        a4,
        v27,
        (__int64)v11,
        0,
        &pt);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
      if ( v17 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
      }
      if ( !v16 )
      {
        goto LABEL_20;
      }
      v18 = &v22;
    }
    else
    {
      v21 = (*a2)[1];
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v21);
      v27[0] = v10;
      pt.x = 0;
      v22 = **a2;
      v19 = v22;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
        &v22,
        &v23);
      winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
        &v21,
        &v20,
        &v23,
        (unsigned int *)&pt,
        a4,
        v27,
        (__int64)v11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
      if ( v19 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
      if ( !v16 )
      {
        goto LABEL_20;
      }
      v18 = &v21;
    }
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v18);
LABEL_20:
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
      (RTL_SRWLOCK *)*a2,
      (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v20);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(
      (RTL_SRWLOCK *)*a2,
      1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
    goto LABEL_21;
  }
  if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v28) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v25,
      &v29);
    v8 = v25;
    tip::details::test_common_data<1>::begin_update((__int64)(v25 + 2));
    v9 = (__int64)v8 + 259;
    if ( !v8 )
    {
      v9 = 83LL;
    }
    *(_BYTE *)v9 = 1;
    if ( v8 )
    {
      tip::details::test_common_data<1>::end_update((__int64)(v8 + 2));
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v25);
    }
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
    tip::details::test_common_data<1>::complete(v29 + 8);
  }
LABEL_21:
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v28);
}
