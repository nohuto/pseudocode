/*
 * XREFs of InitOnceBeginInitialize @ 0x18000F690
 * Callers:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x18003036C (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B3DF8 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 *     QueryIoRingCapabilities @ 0x180103010 (QueryIoRingCapabilities.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CAXXZ @ 0x180119A60 (-_lambda_invoker_cdecl_@_lambda_5dce0da71e288338b5fb44c2606543f3_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CAXXZ @ 0x180135AD0 (-_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_883d1f59d129c612ad9ca61eb9221645_@@CAXXZ @ 0x18013E400 (-_lambda_invoker_cdecl_@_lambda_883d1f59d129c612ad9ca61eb9221645_@@CAXXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
