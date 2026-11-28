/*
 * XREFs of PciCfgUpdateAccessLog @ 0x1C001B35C
 * Callers:
 *     PciIsDevicePresentRaw @ 0x1C0004190 (PciIsDevicePresentRaw.c)
 *     PciDevice_ReadConfig @ 0x1C006AA40 (PciDevice_ReadConfig.c)
 * Callees:
 *     PciCfgpSaveData @ 0x1C0007430 (PciCfgpSaveData.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x1C002A21C (PciAcquireSpinLockAtHighLevel.c)
 */

void __fastcall PciCfgUpdateAccessLog(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(a1 + 8));
  if ( *(_DWORD *)(a1 + 36) - a2[1] <= PciCfgAccessLogSize )
    PciCfgpSaveData((unsigned int *)(*(_QWORD *)(a1 + 40) + 48LL * *a2), a3);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
  KeLowerIrql(0);
}
