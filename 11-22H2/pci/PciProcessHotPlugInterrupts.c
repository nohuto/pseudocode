/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C0025EBC
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C0024F10 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0028D70 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0029B10 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C002504C (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x1C0025F04 (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x1C00260CC (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
