/*
 * XREFs of IPSecUpcallNotifySaExpiration @ 0x1C026EF50
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C025D564 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025D60C (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026CB40 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C026E950 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C026EA14 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(volatile signed __int32 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(6LL, a1);
    result = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaExpiration, (__int64)a1);
    v3 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v3 = WfpReportAppErrorAsNtStatus(v2, (int)"IPSecUpcallNotifySaExpiration", -1073741696);
  if ( v3 )
LABEL_6:
    WfpReportErrorIPSec(v3, "IPSecUpcallNotifySaExpiration", 255LL);
  return v3;
}
