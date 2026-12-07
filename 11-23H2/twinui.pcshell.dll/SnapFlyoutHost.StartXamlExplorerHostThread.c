/*
 * XREFs of ?StartXamlExplorerHostThread@SnapFlyoutHost@@AEAAXV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 *     ?InternalShowFlyout@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??$check_bool@H@winrt@@YAXH@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUDashboardManager@implementation@Shell@Internal@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@QEAAIXZ
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SnapFlyoutHost::StartXamlExplorerHostThread(char *pData, __int64 *a2, volatile signed __int32 *a3)
{
  volatile signed __int32 **v3; // rdi
  const struct _tlgProvider_t *v5; // rax
  const char *v6; // r9
  _DWORD *v7; // rbx
  unsigned int v8; // eax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 **v13; // [rsp+58h] [rbp+10h]
  volatile signed __int32 *v14; // [rsp+60h] [rbp+18h] BYREF
  HANDLE pHandle; // [rsp+68h] [rbp+20h] BYREF

  v14 = a3;
  v13 = (volatile signed __int32 **)a2;
  v12 = (volatile signed __int32 *)pData;
  v3 = (volatile signed __int32 **)a2;
  v5 = WindowManagementLogging::Provider((__int64)pData);
  v7 = pData + 168;
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v14) = *v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_180874762,
      0LL,
      (__int64)v6,
      (__int64)&v14);
  }
  if ( *v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      531LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v6);
  }
  *v7 = 1;
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                v3,
                (__int64 *)&v14)
           + 273) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v14);
  pHandle = 0LL;
  v14 = 0LL;
  winrt::com_ptr<SnapFlyoutHost>::release_ref((volatile signed __int64 **)&v14);
  v14 = (volatile signed __int32 *)pData;
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::DashboardManager *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::AddRef((__int64)pData);
  v8 = SHCreateThreadWithHandle(
         lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_,
         pData,
         0xC000u,
         lambda_0c8890f986995415a854c044c041a5fc_::_lambda_invoker_cdecl_,
         &pHandle);
  try
  {
    winrt::check_bool<int>((winrt *)v8);
    v14 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)pData + 11,
      pHandle);
    winrt::com_ptr<SnapFlyoutHost>::release_ref((volatile signed __int64 **)&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x231,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v9);
    *((_DWORD *)v12 + 42) = 0;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                  v13,
                  (__int64 *)&v12)
             + 270) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v12);
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((__int64 *)v13);
    v3 = v13;
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>,wil::err_returncode_policy>(v3);
}
