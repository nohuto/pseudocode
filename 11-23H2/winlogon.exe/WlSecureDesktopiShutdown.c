/*
 * XREFs of WlSecureDesktopiShutdown
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     Feature_2255205691__private_IsEnabledDeviceUsage
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppRpcServerUninit
 *     WlSecureDesktoppUnsubscribeEvents
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 result; // rax
  __int64 v1; // rcx
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx

  if ( !SecureDesktopServerIsStarted )
  {
    return 0LL;
  }
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    if ( (unsigned int)Feature_2255205691__private_IsEnabledDeviceUsage()
      && (v1 = SecureDesktopPendingRequest, *(_BYTE *)(SecureDesktopPendingRequest + 348)) )
    {
      WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
      v2 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(SecureDesktopPendingRequest + 264), 0x45Bu);
      I_RpcMapWin32Status(v2);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 0x45Bu);
    }
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  WlSecureDesktoppWaitAndDeleteTimeoutTimer();
  v3 = WlSecureDesktoppRpcServerUninit();
  v4 = I_RpcMapWin32Status(v3);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopRequestLock.SpinCount = 0LL;
  result = v4;
  *(_OWORD *)&SecureDesktopRequestLock.DebugInfo = 0LL;
  *(_OWORD *)&SecureDesktopRequestLock.OwningThread = 0LL;
  return result;
}
