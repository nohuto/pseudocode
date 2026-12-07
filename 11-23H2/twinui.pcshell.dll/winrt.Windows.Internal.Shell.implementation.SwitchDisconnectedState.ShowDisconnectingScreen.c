/*
 * XREFs of ?ShowDisconnectingScreen@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callers:
 *     ?Execute@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?DisconnectReason@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4DisconnectSource@23456@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXW4ScreenType@TransitionScreen@CloudDesktop@3456@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchDisconnectedState::ShowDisconnectingScreen(
        __int64 a1,
        __int64 *a2)
{
  HMONITOR v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  LONG v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // rbx
  RTL_SRWLOCK *v10; // rdi
  _FILETIME *v11; // rbx
  __int64 v12; // [rsp+50h] [rbp-9h] BYREF
  volatile signed __int32 *v13; // [rsp+58h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v15[9]; // [rsp+68h] [rbp+Fh] BYREF
  POINT pt; // [rsp+C0h] [rbp+67h] BYREF
  _FILETIME v17; // [rsp+C8h] [rbp+6Fh] BYREF
  int v18; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+7Fh] BYREF

  pt = 0LL;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
         v4,
         v5,
         v6) )
  {
    v7 = 0;
  }
  else
  {
    v7 = 3
       - ((unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::DisconnectReason(*a2) != 1);
  }
  pt.x = v7;
  v8 = *(_QWORD *)(*a2 + 8);
  v12 = v8;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v15, &Buffer, 0);
  v14 = 300000000LL;
  v17.dwLowDateTime = 3;
  v19 = *(_QWORD *)*a2;
  v9 = v19;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v19);
  winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
    &v19,
    &v13);
  winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
    &v12,
    &v18,
    &v13,
    (unsigned int *)&v17,
    &v14,
    v15,
    (__int64)v3,
    1,
    &pt);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  if ( v9 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
  }
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  v10 = (RTL_SRWLOCK *)*a2;
  v11 = winrt::clock::now(&v17);
  wil::srwlock::lock_exclusive(v10 + 2, (RTL_SRWLOCK **)&pt);
  v10[5].Ptr = (PVOID)*v11;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&pt);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
    (RTL_SRWLOCK *)*a2,
    (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v18);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType(*a2, 3);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(
    (RTL_SRWLOCK *)*a2,
    1);
}
