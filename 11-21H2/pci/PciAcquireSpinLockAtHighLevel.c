/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x1C002A21C
 * Callers:
 *     PciCfgUpdateAccessLog @ 0x1C001B35C (PciCfgUpdateAccessLog.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
