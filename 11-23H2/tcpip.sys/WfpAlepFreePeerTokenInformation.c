/*
 * XREFs of WfpAlepFreePeerTokenInformation
 * Callers:
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepEndpointCleanup
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAlepFreePeerTokenInformation(void ***a1)
{
  void **v1; // rbx
  unsigned int v2; // edi
  unsigned __int64 result; // rax
  void **i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  for ( i = v1; v2 < *(_DWORD *)v1; ++v2 )
  {
    WfpAleDecrementWaitRef(*((_QWORD *)v1[1] + 4 * v2 + 3) + 32LL);
  }
  WfpPoolFree(v1 + 1);
  result = WfpPoolFree((void **)&i);
  *a1 = 0LL;
  return result;
}
