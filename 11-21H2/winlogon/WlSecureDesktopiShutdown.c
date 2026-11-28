/*
 * XREFs of WlSecureDesktopiShutdown @ 0x14001A434
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x14001A3D4 (WlSecureDesktoppWaitAndDeleteTimeoutTimer.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x14001AEDC (WlSecureDesktoppRpcServerUninit.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140092A7C (WlSecureDesktoppAbortAndFreeRequest.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 v0; // rcx
  RPC_STATUS v1; // eax
  unsigned int v2; // ebx
  __int64 result; // rax

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    WlSecureDesktoppAbortAndFreeRequest(v0, 1115LL);
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  WlSecureDesktoppWaitAndDeleteTimeoutTimer();
  v1 = WlSecureDesktoppRpcServerUninit();
  v2 = I_RpcMapWin32Status(v1);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopRequestLock.SpinCount = 0LL;
  result = v2;
  *(_OWORD *)&SecureDesktopRequestLock.DebugInfo = 0LL;
  *(_OWORD *)&SecureDesktopRequestLock.OwningThread = 0LL;
  return result;
}
