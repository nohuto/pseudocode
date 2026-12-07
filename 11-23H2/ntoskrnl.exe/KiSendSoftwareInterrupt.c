/*
 * XREFs of KiSendSoftwareInterrupt
 * Callers:
 *     KeUpdateThreadTag
 *     KiReadyDeferredReadyList
 *     KiRequestTimer2Expiration
 *     KiSignalThreadForApc
 * Callees:
 *     HalSendSoftwareInterrupt
 */

__int64 __fastcall KiSendSoftwareInterrupt(int a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
  return HalSendSoftwareInterrupt(a1, a2);
}
