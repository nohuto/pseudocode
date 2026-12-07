/*
 * XREFs of PciReleaseSpinLockAtHighLevel
 * Callers:
 *     PciNpemControlRestore
 * Callees:
 *     <none>
 */

void __fastcall PciReleaseSpinLockAtHighLevel(KSPIN_LOCK *a1, KIRQL a2)
{
  KeReleaseSpinLockFromDpcLevel(a1);
  KeLowerIrql(a2);
}
