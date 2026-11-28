/*
 * XREFs of IPSecCreateLockSa @ 0x1C025D040
 * Callers:
 *     IPSecCreateSa @ 0x1C01A610C (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
