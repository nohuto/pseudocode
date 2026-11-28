/*
 * XREFs of WlSecureDesktopiShutdown @ 0x140033F74
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x140034744 (WlSecureDesktoppRpcServerUninit.c)
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140034A18 (WlSecureDesktoppWaitAndDeleteTimeoutTimer.c)
 *     Feature_2255205691__private_IsEnabledDeviceUsage @ 0x14005706C (Feature_2255205691__private_IsEnabledDeviceUsage.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400AA210 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400AA848 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 result; // rax
  __int64 v1; // rcx
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    if ( (unsigned int)Feature_2255205691__private_IsEnabledDeviceUsage()
      && (v1 = SecureDesktopPendingRequest, *(_BYTE *)(SecureDesktopPendingRequest + 348)) )
    {
      WlSecureDesktoppUnsubscribeEvents();
      v2 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(SecureDesktopPendingRequest + 264), 0x45Bu);
      I_RpcMapWin32Status(v2);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 1115LL);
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
