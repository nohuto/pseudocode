/*
 * XREFs of WlSecureDesktopiReferencePendingRequest @ 0x1400AA158
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140095780 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     Feature_2255205691__private_IsEnabledDeviceUsage @ 0x14005706C (Feature_2255205691__private_IsEnabledDeviceUsage.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400AA210 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400AA490 (WlSecureDesktoppIsRequestInProgress.c)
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
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
    {
      v0 = SecureDesktopPendingRequest;
      Feature_2255205691__private_IsEnabledDeviceUsage();
      *(_BYTE *)(SecureDesktopPendingRequest + 348) = 1;
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 1818LL);
      SecureDesktopPendingRequest = 0LL;
    }
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v0;
}
