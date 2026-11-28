/*
 * XREFs of IPSecUpcallNotifyClearTextResponse @ 0x1C026DE18
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02612D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017C070 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017C0F0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C026D900 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C026D9C4 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifyClearTextResponse(_OWORD *a1)
{
  _OWORD *v1; // rdi
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  _OWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  v3 = 0;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v3 = 1;
    v6 = WfpAllocFromNPagedLookasideList(&stru_1C0222240, &v9);
    v1 = v9;
    v7 = v6;
    if ( v6 )
      goto LABEL_6;
    *v9 = *a1;
    v1[1] = a1[1];
    v1[2] = a1[2];
    v1[3] = a1[3];
    v5 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifyClearTextResponse, (__int64)v1);
  }
  else
  {
    v5 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecUpcallNotifyClearTextResponse", -1073741696);
  }
  v7 = v5;
LABEL_6:
  if ( v7 )
  {
    if ( v1 )
      WfpFreeToNPagedLookAsideList(&stru_1C0222240, (PVOID *)&v9);
    if ( v3 )
      IPSecDerefOutstandingUpcall();
    WfpReportErrorIPSec(v7, "IPSecUpcallNotifyClearTextResponse", 447LL);
  }
  return v7;
}
