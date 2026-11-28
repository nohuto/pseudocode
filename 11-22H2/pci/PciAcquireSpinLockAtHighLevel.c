/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x1C002E2FC
 * Callers:
 *     ExpressApplyHPXSettings @ 0x1C0021E90 (ExpressApplyHPXSettings.c)
 *     ExpressRestorePortRegisters @ 0x1C002245C (ExpressRestorePortRegisters.c)
 *     PciNpemControlRestore @ 0x1C002B518 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
