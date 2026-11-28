/*
 * XREFs of IPSecCreateLockSa @ 0x1C0251A14
 * Callers:
 *     IPSecCreateSa @ 0x1C01981AC (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
