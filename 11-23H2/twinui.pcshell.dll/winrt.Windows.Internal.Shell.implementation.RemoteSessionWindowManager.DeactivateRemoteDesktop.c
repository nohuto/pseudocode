/*
 * XREFs of ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 * Callers:
 *     ?DeactivateDisabledRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?DeactivateRemoteDesktop@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHUguid@3@@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$CPCDisconnectingStatus@AEAY07$$CBG@CloudPCTelemetryCore@@SAXAEAY07$$CBG@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEBAPEAU_tip_DeactivateRemoteDesktopTipTest@@XZ
 *     ??C?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DeactivateRemoteDesktopTipTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisconnectReason@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4DisconnectSource@23456@@Z
 *     ?ensure_data@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@XZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?GetSystemIdForDesktop@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBUguid@6@@Z
 *     ?IsDisconnecting@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?start@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateRemoteDesktop(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this,
        const struct winrt::guid *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  int CloudPCMode; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rcx
  RTL_SRWLOCK **v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 *CorrelationId; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  volatile signed __int32 *v28; // [rsp+20h] [rbp-59h] BYREF
  volatile signed __int32 *v29; // [rsp+28h] [rbp-51h] BYREF
  __int128 v30; // [rsp+30h] [rbp-49h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+40h] [rbp-39h] BYREF
  void **v32; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v33[24]; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+80h] [rbp+7h] BYREF
  std::_Ref_count_base *v36; // [rsp+88h] [rbp+Fh]
  _QWORD v37[4]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_OWORD *)v31 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  }
  else
  {
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v7, v6, v8, v9);
  }
  if ( !CloudPCMode )
  {
    tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::start((__int64 *)v31, &v30);
  }
  v11 = tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::ensure_data(v31);
  v32 = &tip::test_watcher<winrt::TransitionScreenUI::implementation::_tip_WaitOnLocalPCTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v33,
    (struct wil::details::IFailureCallback *)&v32,
    0LL,
    *v11 != 0LL);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v35,
    v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
         v12,
         v13,
         v14) )
  {
    CloudPCTelemetryCore::CPCDisconnectingStatus<unsigned short const (&)[8]>(v15);
  }
  v16 = (RTL_SRWLOCK **)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 5) + 104LL))(
                          *((_QWORD *)this + 5),
                          &v30);
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetSystemIdForDesktop(
    *v16,
    (winrt::hstring *)&v29,
    (__int128 *)a2);
  if ( *((_QWORD *)&v30 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v30 + 1));
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
         v17,
         v18,
         v19)
    && tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v31) )
  {
    CorrelationId = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                                 (winrt::hstring *)&v28,
                                 (__int64 *)&v29);
    v21 = std::wstring::wstring(v37, CorrelationId);
    v22 = tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>::operator->(v31, &v30);
    v23 = tip::test_data_control<_tip_DeactivateRemoteDesktopTipTest>::operator->(v22);
    std::wstring::operator=((_OWORD *)(v23 + 48), (__int64)v21);
    tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)&v30);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v37);
    winrt::hstring::~hstring(&v28);
  }
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  *(_QWORD *)&v30 = (char *)this + 56;
  std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::find<void>(
    (_QWORD *)this + 9,
    &v28,
    (__int64 *)&v29);
  v24 = v28;
  if ( v28 != *((volatile signed __int32 **)this + 10) )
  {
    LODWORD(v28) = 1;
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::DisconnectReason(
      *((RTL_SRWLOCK **)v24 + 3),
      (const enum winrt::Windows::Internal::Shell::implementation::DisconnectSource *)&v28);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
           v25,
           v26,
           v27) )
    {
      if ( !(unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() )
      {
        winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsDisconnecting(
          *((RTL_SRWLOCK **)v24 + 3),
          1);
        if ( !LockSetForegroundWindow(1u) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            474LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
            (const char *)0x80070005LL);
        }
      }
    }
  }
  if ( this != (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)-56LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  }
  (*(void (__fastcall **)(_QWORD, const struct winrt::guid *))(**((_QWORD **)this + 5) + 48LL))(
    *((_QWORD *)this + 5),
    a2);
  winrt::hstring::~hstring(&v29);
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  if ( v34 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  }
  if ( v31[1] )
  {
    std::_Ref_count_base::_Decref(v31[1]);
  }
}
