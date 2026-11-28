/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x140092CFC
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076B00 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14009274C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400927E8 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400929E4 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140092FA0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 256), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 288), 0);
}
