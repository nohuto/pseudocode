/*
 * XREFs of InitOnceBeginInitialize @ 0x180018510
 * Callers:
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x18000A2B8 (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_db52de8bccb1c87b75426729c5edfdf4_@@CA@XZ @ 0x1800BB910 (-_lambda_invoker_cdecl_@_lambda_db52de8bccb1c87b75426729c5edfdf4_@@CA@XZ.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x1800DE520 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5e3aa3aa4777f6bf422e7db3437dea2f_@@CA@XZ @ 0x1800DFFE0 (-_lambda_invoker_cdecl_@_lambda_5e3aa3aa4777f6bf422e7db3437dea2f_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_fba3345bce85dc38c59527ce4dfd0753_@@CA@XZ @ 0x1800E0070 (-_lambda_invoker_cdecl_@_lambda_fba3345bce85dc38c59527ce4dfd0753_@@CA@XZ.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x1800E691C (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x1800E69B4 (-get@-$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTe.c)
 *     ?_lambda_invoker_cdecl_@_lambda_f196e20f90f9019039bb051f038faab7_@@CA@XZ @ 0x18012F6A0 (-_lambda_invoker_cdecl_@_lambda_f196e20f90f9019039bb051f038faab7_@@CA@XZ.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     QueryIoRingCapabilities @ 0x180135A20 (QueryIoRingCapabilities.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ @ 0x18014AE70 (-_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ @ 0x180163C60 (-_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CA@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  bool v6; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  if ( v5 < 0 )
  {
    BaseSetLastNTError((unsigned int)v5);
    return 0;
  }
  else
  {
    v6 = v5 == 259;
    result = 1;
    *fPending = v6;
  }
  return result;
}
