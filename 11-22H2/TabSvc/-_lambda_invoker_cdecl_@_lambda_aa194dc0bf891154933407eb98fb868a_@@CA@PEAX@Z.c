/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z @ 0x180001870
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z @ 0x180001930 (-wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_(void *a1)
{
  void (*v1)(unsigned int, unsigned int, unsigned int, const char *); // r8
  unsigned int *v2; // rdi
  struct wil_details_FeatureReportingCache **v3; // rbx

  if ( wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v2 = (unsigned int *)*((_QWORD *)&xmmword_18003BE20 + 1);
    v3 = (struct wil_details_FeatureReportingCache **)xmmword_18003BE20;
    if ( *((_QWORD *)&xmmword_18003BE20 + 1) - (_QWORD)xmmword_18003BE20 >= 0x10uLL )
    {
      while ( v3 != (struct wil_details_FeatureReportingCache **)v2 )
      {
        wil_details_RecordCachedUsage((wil::details *)*(unsigned int *)v3, v3[1], v1);
        v3 += 2;
      }
      *((_QWORD *)&xmmword_18003BE20 + 1) = xmmword_18003BE20;
      if ( g_wil_details_internalRecordFeatureUsage )
      {
        g_wil_details_internalRecordFeatureUsage(0, 0xFEu, 0, 0LL);
      }
      else if ( g_wil_details_apiRecordFeatureUsage )
      {
        g_wil_details_apiRecordFeatureUsage(0, 0xFEu, 0, 0LL);
      }
    }
    byte_18003BE08 = 0;
    ReleaseSRWLockExclusive(&SRWLock);
  }
}
