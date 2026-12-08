/*
 * XREFs of _lambda_1cf95a55fff0866401cd411783285d2a_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs___lambda_1cf95a55fff0866401cd411783285d2a___::Invoke
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?open_and_watch_errors@?$tip_test@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@2@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4ScreenType@TransitionScreen@CloudDesktop@3456@XZ
 *     ?unconditional_release_ref@?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?Update@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_1cf95a55fff0866401cd411783285d2a_::operator()(
        __int64 *a1,
        volatile signed __int32 *a2,
        __int64 *a3)
{
  volatile signed __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // r14
  PVOID v8; // rbx
  signed int v9; // eax
  unsigned int *v10; // rax
  std::_Ref_count_base *v11; // rsi
  __int64 v12; // rax
  int v13; // esi
  std::_Ref_count_base *v14; // rbx
  __int64 v15; // rdx
  char IsTransitionScreenShown; // si
  std::_Ref_count_base *v17; // rbx
  __int64 v18; // rdx
  std::_Ref_count_base *v19[2]; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int64 *v20; // [rsp+30h] [rbp-29h] BYREF
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation *v21; // [rsp+38h] [rbp-21h] BYREF
  std::_Ref_count_base *v22; // [rsp+40h] [rbp-19h]
  char v23[8]; // [rsp+50h] [rbp-9h] BYREF
  char v24[24]; // [rsp+58h] [rbp-1h] BYREF
  int v25; // [rsp+70h] [rbp+17h]
  __int64 v26; // [rsp+80h] [rbp+27h] BYREF
  std::_Ref_count_base *v27; // [rsp+88h] [rbp+2Fh]
  __int64 v28; // [rsp+C0h] [rbp+67h] BYREF
  volatile signed __int32 *v29; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Ptr; // [rsp+D8h] [rbp+7Fh] BYREF

  v29 = a2;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v20);
  v4 = v20;
  if ( v20 )
  {
    v5 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
           a3,
           &v29);
    std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::find<void>(
      (_QWORD *)v4 + 9,
      &v28,
      v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
    v6 = v28;
    if ( v28 != *((_QWORD *)v4 + 10) )
    {
      *(_OWORD *)v19 = 0LL;
      tip::tip_test<_tip_UpdateTransitionScreenTimeOutInfoTipTest>::open_and_watch_errors(v19, (__int64)v23);
      if ( v19[1] )
      {
        std::_Ref_count_base::_Decref(v19[1]);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v21,
        (_QWORD *)(v6 + 24));
      v7 = (RTL_SRWLOCK *)v21;
      if ( winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown((RTL_SRWLOCK *)v21)
        && !(unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((__int64)v7) )
      {
        Ptr = v7[1].Ptr;
        v8 = Ptr;
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&Ptr);
        if ( v8 )
        {
          v19[0] = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)*a3 + 56LL))(*a3, v19);
          if ( v9 < 0 )
          {
            winrt::throw_hresult(v9);
          }
          LODWORD(v29) = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType((__int64)v7);
          v10 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                  (__int64)v7,
                  &v28);
          winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Update(
            &Ptr,
            v10,
            (POINT *)&v29,
            v19);
          std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
            v19,
            &v26);
          v11 = v19[0];
          tip::details::test_common_data<1>::begin_update((__int64)v19[0] + 8);
          v12 = (__int64)v11 + 187;
          if ( !v11 )
          {
            v12 = 11LL;
          }
          *(_BYTE *)v12 = 1;
          if ( v11 )
          {
            tip::details::test_common_data<1>::end_update((__int64)v11 + 8);
            std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v19);
          }
          if ( v19[1] )
          {
            std::_Ref_count_base::_Decref(v19[1]);
          }
        }
        if ( v8 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&Ptr);
        }
      }
      v13 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((__int64)v7);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v19,
        &v26);
      v14 = v19[0];
      tip::details::test_common_data<1>::begin_update((__int64)v19[0] + 8);
      v15 = (__int64)v14 + 188;
      if ( !v14 )
      {
        v15 = 12LL;
      }
      *(_DWORD *)v15 = v13;
      if ( v14 )
      {
        tip::details::test_common_data<1>::end_update((__int64)v14 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v19);
      }
      if ( v19[1] )
      {
        std::_Ref_count_base::_Decref(v19[1]);
      }
      IsTransitionScreenShown = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(v7);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v19,
        &v26);
      v17 = v19[0];
      tip::details::test_common_data<1>::begin_update((__int64)v19[0] + 8);
      v18 = (__int64)v17 + 186;
      if ( !v17 )
      {
        v18 = 10LL;
      }
      *(_BYTE *)v18 = IsTransitionScreenShown;
      if ( v17 )
      {
        tip::details::test_common_data<1>::end_update((__int64)v17 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v19);
      }
      if ( v19[1] )
      {
        std::_Ref_count_base::_Decref(v19[1]);
      }
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
      }
      tip::details::test_common_data<1>::complete(v26 + 8);
      if ( v27 )
      {
        std::_Ref_count_base::_Decref(v27);
      }
      if ( v25 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
      }
    }
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::unconditional_release_ref(&v20);
  }
}
