/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest
 *     WlSecureDesktopiCompleteRequest
 *     WlSecureDesktopiGenericRequest
 *     WlSecureDesktopiReferencePendingRequest
 *     WlSecureDesktopiShutdown
 *     WlSecureDesktoppTimeoutTimerCallback
 * Callees:
 *     WlSecureDesktoppFreeRequest
 *     WlSecureDesktoppUnsubscribeEvents
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 264), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest((_DWORD *)v2);
  return v5;
}
