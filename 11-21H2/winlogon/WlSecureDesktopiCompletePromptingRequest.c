/*
 * XREFs of WlSecureDesktopiCompletePromptingRequest @ 0x14009274C
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007DAA0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140092A7C (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x140092C48 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x140092C94 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x140092CFC (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompletePromptingRequest(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
    {
      v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      if ( !a1 )
        goto LABEL_8;
      WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
      v4 = -1073741536;
    }
    SecureDesktopPendingRequest = 0LL;
    goto LABEL_8;
  }
  v4 = -1073741057;
LABEL_8:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v4;
}
