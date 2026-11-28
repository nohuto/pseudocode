/*
 * XREFs of IPsecFwRetrieveFlowContext @ 0x1C01A29CC
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPsecFwRetrieveFlowContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int Context; // eax
  __int64 v5; // rcx
  int v6; // r8d

  v2 = 0;
  *a2 = 0LL;
  if ( a1 )
  {
    Context = NetioFlowRetrieveContext(a1, 2LL, IPsecFwReferenceFlowContext, a2);
    if ( Context )
    {
      v6 = Context;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v5, (int)"NetioFlowRetrieveContext", v6);
    }
    if ( !*a2 )
    {
      v6 = -1073741275;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v5, (int)"NetioFlowRetrieveContext", v6);
    }
  }
  return v2;
}
