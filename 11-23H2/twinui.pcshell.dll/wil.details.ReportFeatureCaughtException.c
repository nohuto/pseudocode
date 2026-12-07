/*
 * XREFs of ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z
 * Callers:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z
 * Callees:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall wil::details::ReportFeatureCaughtException(
        wil::details *this,
        struct wil::ThreadErrorContext *a2,
        const struct DiagnosticsInfo *a3,
        const struct DiagnosticsInfo *a4)
{
  unsigned int v5; // edi
  void *v7; // r9
  _BYTE v8[160]; // [rsp+20h] [rbp-258h] BYREF
  struct DiagnosticsInfo v9[50]; // [rsp+C0h] [rbp-1B8h] BYREF

  v5 = (unsigned int)a2;
  memset_0(v8, 0, 0x98uLL);
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(this, (struct wil::FailureInfo *)v8, a3) )
  {
    wil::details::StagingFailureInformation::StagingFailureInformation(v9, (const struct wil::FailureInfo *)v8, a3, v7);
    if ( g_wil_details_internalRecordFeatureError )
    {
      g_wil_details_internalRecordFeatureError(v5, v9);
    }
    else if ( g_wil_details_apiRecordFeatureError )
    {
      g_wil_details_apiRecordFeatureError(v5, v9);
    }
  }
}
