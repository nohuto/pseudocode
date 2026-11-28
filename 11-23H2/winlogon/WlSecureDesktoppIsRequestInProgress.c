/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x1400AA490
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008E6D0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400A9E8C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400A9F28 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400AA158 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400AA750 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 272), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 304), 0) != 0;
}
