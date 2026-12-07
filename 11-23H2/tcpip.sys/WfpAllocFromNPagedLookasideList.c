/*
 * XREFs of WfpAllocFromNPagedLookasideList
 * Callers:
 *     IdpCreateStateEntry
 *     IdpQosCreateFlow
 *     IdpQosCreatePacerHandle
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecAllocateAndQueueWorkItem
 *     IPsecAllocateHashObject
 *     IPsecCreateFwdStateHelper
 *     IPSecCreateNegotiationContext
 *     IPSecCreateNsConnEntry
 *     IPSecNlSendTunnelDatagram
 *     IPSecUpcallNotifyClearTextResponse
 *     WfpSysTimerQueuePassiveCallback
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(_NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  v4 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v4;
  if ( !v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, "ExAllocateFromNPagedLookasideList", -1073741801);
    v3 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "WfpAllocFromNPagedLookasideList");
    }
  }
  return v3;
}
