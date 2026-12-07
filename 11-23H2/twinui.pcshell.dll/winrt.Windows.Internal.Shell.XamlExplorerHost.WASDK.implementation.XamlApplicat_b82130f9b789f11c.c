/*
 * XREFs of ?OnLaunched@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Xaml@UI@Microsoft@8@@Z
 * Callers:
 *     ?OnLaunched@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$?0$$V@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$ActivateInstance@UXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@3@XZ
 *     ??$call@P6A?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@UXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?FocusVisualKind@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Xaml@UI@Microsoft@3@@Z
 *     ?HighContrastAdjustment@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ApplicationHighContrastAdjustment@Xaml@UI@Microsoft@3@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Resources@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@@tip@@QEAA?AV?$test_watcher@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@@2@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::OnLaunched(
        RTL_SRWLOCK *a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  char v4; // dl
  DWORD CurrentThreadId; // edi
  void (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  signed int v10; // eax
  void (__fastcall *v11)(__int64, __int64 *); // rdi
  void (__fastcall ***v12)(_QWORD, void *, _QWORD *); // rbx
  __int64 v13; // rsi
  signed int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-DCh] BYREF
  void (__fastcall ***v17)(_QWORD, void *, _QWORD *); // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall *v18)(__int64, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-C8h]
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  winrt::Windows::Foundation::IUnknown *v21; // [rsp+50h] [rbp-B0h]
  __int64 *v22; // [rsp+58h] [rbp-A8h]
  void (__fastcall *v23)(__int64, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[24]; // [rsp+88h] [rbp-78h] BYREF
  int v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v29; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v30[40]; // [rsp+C0h] [rbp-40h] BYREF

  v21 = a2;
  memset_0(v30, 0, sizeof(v30));
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::XamlLaunchedOnThread((__int64)v30, v4);
  memset_0(v25, 0, 0x40uLL);
  v20 = 0LL;
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>::start_and_watch_errors(
    (__int64 *)&v20,
    (__int64)v25);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v20);
  CurrentThreadId = GetCurrentThreadId();
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v18,
    &v28);
  v6 = v18;
  tip::details::test_common_data<0>::begin_update((__int64)v18 + 8);
  v7 = (__int64)v6 + 184;
  if ( !v6 )
  {
    v7 = 8LL;
  }
  *(_DWORD *)v7 = CurrentThreadId;
  if ( v6 )
  {
    tip::details::test_common_data<0>::end_update((__int64)v6 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v18);
  }
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  v16 = 1;
  winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::FocusVisualKind(
    (__int64)a1,
    &v16);
  v15 = 0;
  winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::HighContrastAdjustment(
    (__int64)a1,
    &v15);
  v17 = 0LL;
  AcquireSRWLockExclusive(a1 + 11);
  v24[1] = a1 + 11;
  v22 = &qword_18098E828;
  _InterlockedIncrement64(&qword_18098E828);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources>(
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory>,
      &v23);
    _InterlockedDecrement64(&qword_18098E828);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E828);
    v18 = (void (__fastcall *)(__int64, __int64 *))_lambda_1f68f4413181401bb9e1178e14cf0745_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v8,
      (__int64)&v23,
      &v18);
  }
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)&v17,
    (winrt::Windows::Foundation::IUnknown *)&v23);
  if ( v23 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
  }
  if ( a1 != (RTL_SRWLOCK *)-88LL )
  {
    ReleaseSRWLockExclusive(a1 + 11);
  }
  v9 = winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::Resources(
         (__int64)a1,
         &v20);
  v23 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 64LL))(*v9, &v23);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  v11 = v23;
  v18 = v23;
  v12 = v17;
  if ( v17 )
  {
    v24[0] = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IResourceDictionary>, v24);
    v13 = v24[0];
    v23 = (void (__fastcall *)(__int64, __int64 *))v24[0];
  }
  else
  {
    v23 = 0LL;
    v13 = 0LL;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v11 + 104LL))(v11, v13);
  if ( v14 < 0 )
  {
    winrt::throw_hresult(v14);
  }
  if ( v13 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
  }
  if ( v11 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
  if ( (_QWORD)v20 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
  }
  tip::details::test_common_data<0>::complete(v28 + 8);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v30);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
  }
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::~XamlLaunchedOnThread(v30);
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
}
