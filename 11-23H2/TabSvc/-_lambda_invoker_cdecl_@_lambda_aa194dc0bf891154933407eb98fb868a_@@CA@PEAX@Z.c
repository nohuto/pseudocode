/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z @ 0x180001AE0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_RecordCachedUsage @ 0x180012BCC (wil_details_RecordCachedUsage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_(void *a1)
{
  unsigned int *v1; // rdi
  unsigned int *v2; // rbx

  if ( wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v1 = (unsigned int *)*((_QWORD *)&xmmword_18003EE50 + 1);
    v2 = (unsigned int *)xmmword_18003EE50;
    if ( *((_QWORD *)&xmmword_18003EE50 + 1) - (_QWORD)xmmword_18003EE50 >= 0x10uLL )
    {
      while ( v2 != v1 )
      {
        wil_details_RecordCachedUsage((wil::details *)*v2);
        v2 += 4;
      }
      *((_QWORD *)&xmmword_18003EE50 + 1) = xmmword_18003EE50;
      if ( g_wil_details_internalRecordFeatureUsage )
      {
        g_wil_details_internalRecordFeatureUsage(0LL, 254LL, 0LL, 0LL);
      }
      else if ( g_wil_details_apiRecordFeatureUsage )
      {
        g_wil_details_apiRecordFeatureUsage(0LL, 254LL, 0LL, 0LL);
      }
    }
    byte_18003EE38 = 0;
    ReleaseSRWLockExclusive(&SRWLock);
  }
}
