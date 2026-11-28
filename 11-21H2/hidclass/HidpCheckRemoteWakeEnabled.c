/*
 * XREFs of HidpCheckRemoteWakeEnabled @ 0x1C0016D14
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x1C0005540 (CollectionPowerRequestCompletion.c)
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 *     HidpQueryWmiDataBlock @ 0x1C0039550 (HidpQueryWmiDataBlock.c)
 * Callees:
 *     <none>
 */

char __fastcall HidpCheckRemoteWakeEnabled(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 88);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  LOBYTE(v2) = *(_BYTE *)(v2 + 84);
  KeReleaseSpinLock(v1, v3);
  return v2;
}
