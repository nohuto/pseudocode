/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest @ 0x140092A7C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14001A434 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14009274C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400927E8 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400928D0 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400929E4 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140092FA0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppFreeRequest @ 0x140092C94 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x140093090 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 248), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest(v2);
  return v5;
}
