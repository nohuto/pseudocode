/*
 * XREFs of WlSecureDesktopiCompleteRequest
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppCompleteConfirmationRequest
 *     WlSecureDesktoppCompleteGenericRequest
 *     WlSecureDesktoppFreeRequest
 *     WlSecureDesktoppIsRequestInProgress
 */

__int64 __fastcall WlSecureDesktopiCompleteRequest(__int64 a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( !a1 || a1 != SecureDesktopPendingRequest )
    {
      v4 = -1073741811;
      if ( !a1 )
      {
        goto LABEL_17;
      }
      goto LABEL_15;
    }
    if ( !WlSecureDesktoppIsRequestInProgress(a1) )
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 0x71Au);
      v4 = -1073741536;
LABEL_16:
      SecureDesktopPendingRequest = 0LL;
      goto LABEL_17;
    }
    if ( *(_DWORD *)(a1 + 256) == 1 )
    {
      v4 = WlSecureDesktoppCompleteConfirmationRequest(a1, a2);
      if ( v4 < 0 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 256) - 3) >= 2 )
      {
        v4 = -1073741811;
LABEL_15:
        WlSecureDesktoppFreeRequest((_DWORD *)SecureDesktopPendingRequest);
        goto LABEL_16;
      }
      v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      if ( v4 < 0 )
      {
        goto LABEL_15;
      }
    }
    v4 = 0;
    goto LABEL_15;
  }
  v4 = -1073741057;
LABEL_17:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return (unsigned int)v4;
}
