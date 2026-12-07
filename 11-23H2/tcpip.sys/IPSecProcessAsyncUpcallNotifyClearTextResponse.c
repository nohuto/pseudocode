/*
 * XREFs of IPSecProcessAsyncUpcallNotifyClearTextResponse
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDerefOutstandingUpcall
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportSysErrorAsNtStatus
 */

unsigned __int64 __fastcall IPSecProcessAsyncUpcallNotifyClearTextResponse(void *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverProcessClearTextResponse((__int64)engineHandle, (__int64)a1);
  if ( v1 )
  {
    WfpReportSysErrorAsNtStatus(v2, "IPsecDriverProcessClearTextResponse", v1);
  }
  IPSecDerefOutstandingUpcall();
  return WfpFreeToNPagedLookAsideList(&stru_1C0223200, &v4);
}
