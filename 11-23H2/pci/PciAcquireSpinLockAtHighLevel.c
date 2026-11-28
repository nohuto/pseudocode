/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x1C002E54C
 * Callers:
 *     ExpressApplyHPXSettings @ 0x1C0021FA0 (ExpressApplyHPXSettings.c)
 *     ExpressRestorePortRegisters @ 0x1C002256C (ExpressRestorePortRegisters.c)
 *     PciNpemControlRestore @ 0x1C002B748 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
