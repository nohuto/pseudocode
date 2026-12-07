/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     __anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1_::_1_::catch$61
 *     __lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()_::_1_::catch$2
 *     __lambda_49390bb1d2cae92a58be327124002af0_::operator()_::_1_::catch$4
 *     __lambda_6f980fbbc6752bcaca442c74782693a9_::operator()_::_1_::catch$2
 *     _ApplicationContainerActivation::ActivateApplicationInContainer_::_1_::catch$99
 *     _ApplicationContainerActivation::ActivateRemotePathInContainer_::_1_::catch$4
 *     _ApplicationContainerActivation::ModifyUnpackagedAppInContainer_::_1_::catch$5
 *     _CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1_::_1_::catch$28
 *     _PersistEnterprisePinDataToRegistry_::_1_::catch$3
 *     _ShouldAddEnterprisePinToOutput_::_1_::catch$15
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::catch$62
 *     _UwpWindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch$82
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::catch$30
 *     _wil::ResultFromException__lambda_3bafd4a5c526c49ed4dd10bbacb3a284____::_1_::catch$3
 *     _wil::ResultFromException__lambda_69f1d5bd17a52b1cfb35c35a1e227214____::_1_::catch$1
 *     _wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf____::_1_::catch$1
 *     _wil::ResultFromException__lambda_efb835cf1617f50ad697dabca457218e____::_1_::catch$1
 *     _wil::ResultFromException__lambda_fd32c1b568db692c2b9aba787b88bf18____::_1_::catch$1
 *     _WindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch$77
 *     _WindowManagerBridge::RuntimeClassInitialize_::_1_::catch$4
 *     _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1_::_1_::catch$82
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::NotifyDesktopReady_::_1_::catch$9
 *     _winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1_::_1_::catch$11
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 2687LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
