/*
 * XREFs of PciProcessHotPlugInterrupts
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptDpc
 *     ExpressRootPortInterruptDpc
 *     PciHotPlugCommandTimer
 * Callees:
 *     PciProcessCommandCompleteInterrupt
 *     PciProcessHotPlugQueues
 *     PciProcessSlotInterrupts
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
  {
    PciProcessCommandCompleteInterrupt(a1);
  }
  if ( *(_DWORD *)(a2 + 4) )
  {
    PciProcessSlotInterrupts(a1, a2);
  }
  PciProcessHotPlugQueues(a1);
}
