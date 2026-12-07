/*
 * XREFs of ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___
 * Callees:
 *     ??$?0$$V@CreateXamlApplication@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0?$XamlApplication_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1CreateXamlApplication@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?EnableSystemResourceManagerForCurrentProcess@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YAXXZ
 *     ?ensure_data@?$tip_test@U_tip_CreateXamlApplicationTest@XamlExplorerHostTipTests@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_CreateXamlApplicationTest@XamlExplorerHostTipTests@@@details@tip@@@std@@XZ
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this)
{
  char v2; // dl
  _QWORD *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *v12; // [rsp+30h] [rbp-D0h]
  void **v13; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v17; // [rsp+70h] [rbp-90h]
  __int128 v18; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+90h] [rbp-70h] BYREF

  v12 = this;
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  memset_0(v19, 0, sizeof(v19));
  XamlExplorerHostTelemetry::CreateXamlApplication::CreateXamlApplication((__int64)v19, v2);
  *(_OWORD *)v11 = 0LL;
  v3 = tip::tip_test<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>::ensure_data(v11);
  tip::details::test_common_data<0>::start(*v3 + 8LL, &v18);
  v13 = &tip::test_watcher<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    0LL,
    v11[0] != 0LL);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v16,
    v11);
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
  v4 = std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
         v11,
         &v16);
  v5 = *v4;
  *v4 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v5;
  v6 = v4[1];
  v4[1] = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v6;
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
  if ( v17 )
  {
    std::_Ref_count_base::_Decref(v17);
  }
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadWinUIFrameworkPackage(this);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::EnableSystemResourceManagerForCurrentProcess(v7);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(this, v8);
  v9 = *((_QWORD *)this + 9);
  if ( v9 )
  {
    tip::details::test_common_data<0>::complete(v9 + 8);
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v19);
  XamlExplorerHostTelemetry::CreateXamlApplication::~CreateXamlApplication(v19);
  return this;
}
