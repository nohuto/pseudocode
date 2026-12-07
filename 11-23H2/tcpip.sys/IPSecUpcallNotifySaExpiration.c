/*
 * XREFs of IPSecUpcallNotifySaExpiration
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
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
    {
      return result;
    }
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v3 = WfpReportAppErrorAsNtStatus(v2, "IPSecUpcallNotifySaExpiration", -1073741696);
  if ( v3 )
  {
LABEL_6:
    WfpReportErrorIPSec(v3, "IPSecUpcallNotifySaExpiration", 255LL);
  }
  return v3;
}
