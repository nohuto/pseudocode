/*
 * XREFs of WlSecureDesktopiShutdown @ 0x140033F64
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5D0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x1400346DC (WlSecureDesktoppRpcServerUninit.c)
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x1400349B0 (WlSecureDesktoppWaitAndDeleteTimeoutTimer.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A907C (WlSecureDesktoppAbortAndFreeRequest.c)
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
