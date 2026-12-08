/*
 * XREFs of ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 * Callers:
 *     ?OnLaunched@?$produce@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@67@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$?0$$V@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$convert_from_abi@UResourceDictionary@Xaml@UI@Windows@winrt@@@wil@@YA?AUResourceDictionary@Xaml@UI@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?FocusVisualKind@?$consume_Windows_UI_Xaml_IApplication2@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Xaml@UI@Windows@3@@Z
 *     ?HighContrastAdjustment@?$consume_Windows_UI_Xaml_IApplication3@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ApplicationHighContrastAdjustment@Xaml@UI@Windows@3@@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Resources@?$consume_Windows_UI_Xaml_IApplication@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA?AV?$test_watcher@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@2@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::OnLaunched(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  char v4; // dl
  DWORD CurrentThreadId; // edi
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // rcx
  HMODULE *v8; // rbx
  FARPROC ProcAddress; // rax
  const char *v10; // r9
  int v11; // eax
  _QWORD *v12; // rax
  signed int v13; // eax
  std::_Ref_count_base *v14; // rbx
  signed int v15; // eax
  std::_Ref_count_base *v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v25; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v17[1] = a2;
  memset_0(v26, 0, sizeof(v26));
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::XamlLaunchedOnThread((__int64)v26, v4);
  memset_0(v21, 0, 0x40uLL);
  *(_OWORD *)v16 = 0LL;
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::start_and_watch_errors((__int64 *)v16, (__int64)v21);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v16);
  CurrentThreadId = GetCurrentThreadId();
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    v16,
    &v24);
  v6 = v16[0];
  tip::details::test_common_data<0>::begin_update((__int64)v16[0] + 8);
  v7 = (__int64)v6 + 184;
  if ( !v6 )
  {
    v7 = 8LL;
  }
  *(_DWORD *)v7 = CurrentThreadId;
  if ( v6 )
  {
    tip::details::test_common_data<0>::end_update((__int64)v6 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v16);
  }
  if ( v16[1] )
  {
    std::_Ref_count_base::_Decref(v16[1]);
  }
  LODWORD(v18) = 1;
  winrt::impl::consume_Windows_UI_Xaml_IApplication2<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::FocusVisualKind(
    a1,
    (unsigned int *)&v18);
  LODWORD(v18) = 0;
  winrt::impl::consume_Windows_UI_Xaml_IApplication3<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::HighContrastAdjustment(
    a1,
    (unsigned int *)&v18);
  v19.Ptr = 0LL;
  v8 = (HMODULE *)WinUICohabitationFunctions::Instance();
  if ( v19.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
  }
  ProcAddress = GetProcAddress(*v8, "WinUICohabitation_GetWinUI2XamlControlsResources");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x38,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      v10);
  }
  v11 = ProcAddress(&v19);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      (const char *)(unsigned int)v11,
      (int)v16[0]);
  }
  wil::convert_from_abi<winrt::Windows::UI::Xaml::ResourceDictionary>(
    v20,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))v19.Ptr);
  v12 = winrt::impl::consume_Windows_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::Resources(
          a1,
          v17);
  v18 = 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, std::_Ref_count_base **))(*(_QWORD *)*v12 + 64LL))(*v12, &v18);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13);
  }
  v14 = v18;
  v16[0] = v18;
  v15 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v18 + 104LL))(v18, v20[0]);
  if ( v15 < 0 )
  {
    winrt::throw_hresult(v15);
  }
  if ( v14 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v16);
  }
  if ( v17[0] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v17);
  }
  tip::details::test_common_data<0>::complete(v24 + 8);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v26);
  if ( v20[0] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v20);
  }
  if ( v19.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
  }
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  if ( v23 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  }
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::~XamlLaunchedOnThread(v26);
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
}
