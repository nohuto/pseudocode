/*
 * XREFs of PciReleaseSpinLockAtHighLevel @ 0x1C002E3D4
 * Callers:
 *     PciNpemControlRestore @ 0x1C002B518 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciReleaseSpinLockAtHighLevel(KSPIN_LOCK *a1, KIRQL a2)
{
  KeReleaseSpinLockFromDpcLevel(a1);
  KeLowerIrql(a2);
}
