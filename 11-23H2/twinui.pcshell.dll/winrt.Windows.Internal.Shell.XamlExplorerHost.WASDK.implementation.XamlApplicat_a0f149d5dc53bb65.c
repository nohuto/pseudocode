/*
 * XREFs of ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 * Callees:
 *     ??$?0$$V@CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0?$XamlApplication_WASDK_base@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?EnableSystemResourceManagerForCurrentProcess_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@YAXXZ
 *     ?ensure_data@?$tip_test@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@details@tip@@@std@@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?LoadMetadata@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UseMrtShim_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AUIAsyncAction@Foundation@67@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::XamlApplication_WASDK(
        winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK *this)
{
  char v2; // dl
  _QWORD *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation *v7; // rcx
  __int64 *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK *v13; // [rsp+30h] [rbp-D0h]
  __int128 pExceptionObject; // [rsp+38h] [rbp-C8h] BYREF
  void **v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v19; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v20[40]; // [rsp+90h] [rbp-70h] BYREF

  v13 = this;
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK_base<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK,>::XamlApplication_WASDK_base<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK,>(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  memset_0(v20, 0, sizeof(v20));
  XamlExplorerHostTelemetry::CreateXamlApplication_WASDK::CreateXamlApplication_WASDK((__int64)v20, v2);
  *(_OWORD *)v12 = 0LL;
  v3 = tip::tip_test<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>::ensure_data(v12);
  tip::details::test_common_data<0>::start(*v3 + 8LL, &pExceptionObject);
  v15 = &tip::test_watcher<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)&v15,
    0LL,
    v12[0] != 0LL);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v18,
    v12);
  if ( v12[1] )
  {
    std::_Ref_count_base::_Decref(v12[1]);
  }
  v4 = std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
         v12,
         &v18);
  v5 = *v4;
  *v4 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v5;
  v6 = v4[1];
  v4[1] = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v6;
  if ( v12[1] )
  {
    std::_Ref_count_base::_Decref(v12[1]);
  }
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( v17 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  }
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::LoadWinUIFrameworkPackage(this);
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::EnableSystemResourceManagerForCurrentProcess_WASDK(v7);
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::LoadMetadata(this);
  v8 = (__int64 *)winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK((winrt::Windows::Foundation::IUnknown *)v12);
  v9 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>::Status(v8);
  if ( !v9 )
  {
    v9 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v8);
  }
  if ( v9 == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)&pExceptionObject);
    throw (winrt::hresult_canceled *)&pExceptionObject;
  }
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v8);
  if ( v12[0] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v12);
  }
  v10 = *((_QWORD *)this + 8);
  if ( v10 )
  {
    tip::details::test_common_data<0>::complete(v10 + 8);
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v20);
  XamlExplorerHostTelemetry::CreateXamlApplication_WASDK::~CreateXamlApplication_WASDK(v20);
  return this;
}
