/*
 * XREFs of PciRcecDisableInterrupts @ 0x1C00287A0
 * Callers:
 *     PciRcec_Remove @ 0x1C0028BA0 (PciRcec_Remove.c)
 *     PciRcec_SetPower @ 0x1C0028C40 (PciRcec_SetPower.c)
 *     PciRcec_Stop @ 0x1C0028DC0 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x1C0028E10 (PciRcec_SurpriseRemoval.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 */

void __fastcall PciRcecDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  int v4; // r9d

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1568);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1568));
    if ( *(char *)(a1 + 88) < 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 144);
      *(_DWORD *)(a1 + 192) = 0;
      PciWriteSlotConfig(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 80), a1 + 192, v4 + 44, 4u);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFF7FuLL);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
