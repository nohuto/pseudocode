/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 * Callers:
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 *     ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 *     ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@UwpWindowEventDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowEventDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowingEnvironmentManager@@QEAAJXZ
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_PublishServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?v_PublishServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     _lambda_d3c491b51a7e8d1962a232c20ca80fd8_::operator()
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::catch$30
 *     _WindowManagerBridge::RuntimeClassInitialize_::_1_::catch$4
 * Callees:
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        unsigned __int16 *a3,
        int a4)
{
  bool v7; // di
  __int64 v8; // rcx
  wil::TraceLoggingProvider *v9; // rax
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureTelemetry *v11; // rcx
  CCriticalFailureHandler *v12; // rcx

  v7 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, 0LL, 0LL);
  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CCriticalFailureTelemetry>::get(
                                      v8,
                                      (void (__cdecl *)())_lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v9, 0) )
  {
    wil::details::static_lazy<CCriticalFailureTelemetry>::get(
      (__int64)v10,
      (void (__cdecl *)())_lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
    CCriticalFailureTelemetry::ReportFailure_(v11, *a2, a3, a4, 0LL, 0LL, v7);
  }
  if ( !v7 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v10, *a2, (BYTE *)a3, a4, 0LL, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v12, *a2, 0LL, 0LL);
  }
  *a2 = -2144862209;
}
