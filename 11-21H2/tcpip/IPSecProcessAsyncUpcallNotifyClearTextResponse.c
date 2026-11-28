/*
 * XREFs of IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C02638E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0263858 (IPSecDerefOutstandingUpcall.c)
 */

unsigned __int64 __fastcall IPSecProcessAsyncUpcallNotifyClearTextResponse(void *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverProcessClearTextResponse(engineHandle, a1);
  if ( v1 )
    WfpReportSysErrorAsNtStatus(v2, (int)"IPsecDriverProcessClearTextResponse", v1);
  IPSecDerefOutstandingUpcall();
  return WfpFreeToNPagedLookAsideList(&stru_1C0219B80, &v4);
}
