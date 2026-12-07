/*
 * XREFs of ?Execute@BootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState::Execute(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  struct winrt::impl::hstring_header *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-48h]
  _BYTE v8[8]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+68h] [rbp-8h]
  unsigned int v13; // [rsp+90h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( a3 != 1 )
    {
      v3 = (struct winrt::impl::hstring_header *)(a3 - 98);
      if ( (unsigned int)v3 > 1 )
      {
        winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(v3, a3, 2u);
      }
    }
  }
  else
  {
    v13 = 4;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(0LL, a2, &v13);
    tip::open_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)v8);
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v8) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v6,
        &v11);
      v4 = v6;
      tip::details::test_common_data<1>::begin_update(v6 + 8);
      v5 = v4 + 200;
      if ( !v4 )
      {
        v5 = 24LL;
      }
      std::wstring::assign((void **)v5, L"BootUserInputNeededState::Execute, UserInputNeededState Attained", 0x40uLL);
      if ( v4 )
      {
        tip::details::test_common_data<1>::end_update(v4 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v6);
      }
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
    }
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    if ( v10 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
    }
  }
}
