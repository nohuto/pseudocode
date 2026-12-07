/*
 * XREFs of WlSecureDesktopiReferencePendingRequest
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     Feature_2255205691__private_IsEnabledDeviceUsage
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppIsRequestInProgress
 */

__int64 WlSecureDesktopiReferencePendingRequest()
{
  __int64 v0; // rbx
  __int64 v1; // rcx

  v0 = 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  if ( SecureDesktopServerIsStarted
    && SecureDesktopPendingRequest
    && (!(unsigned int)Feature_2255205691__private_IsEnabledDeviceUsage()
     || !*(_BYTE *)(SecureDesktopPendingRequest + 348)) )
  {
    if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
    {
      v0 = SecureDesktopPendingRequest;
      Feature_2255205691__private_IsEnabledDeviceUsage();
      *(_BYTE *)(SecureDesktopPendingRequest + 348) = 1;
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 0x71Au);
      SecureDesktopPendingRequest = 0LL;
    }
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v0;
}
