/*
 * XREFs of HUBHSM_ReportingErrorToPnp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_ReportPnPFailureProblem
 */

__int64 __fastcall HUBHSM_ReportingErrorToPnp(__int64 a1)
{
  __int64 v1; // rax
  ULONG v2; // edx
  __int64 *v3; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_DWORD *)(v1 + 2596);
  v3 = (__int64 *)(v1 + 16);
  if ( v2 )
  {
    HUBMISC_ReportPnPFailureProblem(*v3, v2);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 696))(WdfDriverGlobals, *v3, 2LL);
  return 2053LL;
}
