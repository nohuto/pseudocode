/*
 * XREFs of PciRcecEnableInterrupts @ 0x1C0028898
 * Callers:
 *     PciRcecPowerUpCompletion @ 0x1C0028AB0 (PciRcecPowerUpCompletion.c)
 *     PciRcec_Start @ 0x1C0028D30 (PciRcec_Start.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 */

void __fastcall PciRcecEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl
  __int64 v4; // rcx
  unsigned int v5; // r9d

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1568);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1568));
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(unsigned __int16 *)(a1 + 144) + 44;
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 304);
    PciWriteSlotConfig(v4, *(_DWORD *)(a1 + 80), a1 + 192, v5, 4u);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x80uLL);
    KeReleaseSpinLock(v2, v3);
  }
}
