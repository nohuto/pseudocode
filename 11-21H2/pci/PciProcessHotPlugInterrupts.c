/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C00238B4
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C0022960 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C00263C0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0026EB0 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C0022A9C (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x1C00238FC (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x1C0023AC8 (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
