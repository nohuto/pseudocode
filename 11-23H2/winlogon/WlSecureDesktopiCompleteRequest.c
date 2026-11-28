/*
 * XREFs of WlSecureDesktopiCompleteRequest @ 0x1400A9F28
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140095780 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400AA210 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400AA26C (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400AA3DC (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x1400AA428 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400AA490 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompleteRequest(__int64 a1, unsigned int a2)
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
        goto LABEL_17;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
      v4 = -1073741536;
LABEL_16:
      SecureDesktopPendingRequest = 0LL;
      goto LABEL_17;
    }
    if ( *(_DWORD *)(a1 + 256) == 1 )
    {
      v4 = WlSecureDesktoppCompleteConfirmationRequest(a1, a2);
      if ( v4 < 0 )
        goto LABEL_15;
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 256) - 3) >= 2 )
      {
        v4 = -1073741811;
LABEL_15:
        WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
        goto LABEL_16;
      }
      v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      if ( v4 < 0 )
        goto LABEL_15;
    }
    v4 = 0;
    goto LABEL_15;
  }
  v4 = -1073741057;
LABEL_17:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return (unsigned int)v4;
}
