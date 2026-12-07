/*
 * XREFs of ?Execute@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEBAPEAU_tip_DeactivateRemoteDesktopTipTest@@XZ
 *     ??C?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DeactivateRemoteDesktopTipTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?open@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?ShowDisconnectingScreen@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?start@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchDisconnectedState::Execute(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *CorrelationId; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // rax
  volatile signed __int32 *v19; // [rsp+20h] [rbp-19h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-11h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v23; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v24[4]; // [rsp+60h] [rbp+27h] BYREF

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *(_OWORD *)v21 = 0LL;
      tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::open(v21);
      if ( !tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v21) )
      {
        tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::start((__int64 *)v21, &v23);
        v6 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                          (_QWORD *)*a2,
                          (winrt::Windows::Foundation::IUnknown *)&v20);
        v7 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
               v6,
               &v19);
        v8 = tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::operator->(v21, v22);
        v9 = tip::test_data_control<_tip_DeactivateRemoteDesktopTipTest>::operator->(v8);
        std::wstring::assign<winrt::hstring,0>(v9 + 8, v7);
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v22);
        winrt::hstring::~hstring(&v19);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v20);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
               v10,
               v11,
               v12) )
        {
          v13 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                             (_QWORD *)*a2,
                             (winrt::Windows::Foundation::IUnknown *)v22);
          v14 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
                  v13,
                  &v19);
          CorrelationId = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                                       (winrt::hstring *)&v20,
                                       v14);
          v16 = std::wstring::wstring(v24, CorrelationId);
          v17 = tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::operator->(v21, &v23);
          v18 = tip::test_data_control<_tip_DeactivateRemoteDesktopTipTest>::operator->(v17);
          std::wstring::operator=((_OWORD *)(v18 + 48), (__int64)v16);
          tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)&v23);
          wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v24);
          winrt::hstring::~hstring(&v20);
          winrt::hstring::~hstring(&v19);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v22);
        }
      }
      winrt::Windows::Internal::Shell::implementation::SwitchDisconnectedState::ShowDisconnectingScreen(v5, a2);
      if ( v21[1] )
      {
        std::_Ref_count_base::_Decref(v21[1]);
      }
    }
    else
    {
      v4 = a3 - 2;
      if ( a3 == 2 )
      {
        winrt::Windows::Internal::Shell::implementation::SwitchDisconnectedState::ShowDisconnectingScreen(v4, a2);
      }
      else if ( a3 != 99 )
      {
        winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
          (struct winrt::impl::hstring_header *)v4,
          a3,
          3u);
      }
    }
  }
  else
  {
    LODWORD(v19) = 5;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(
      0LL,
      a2,
      (unsigned int *)&v19);
  }
}
