/*
 * XREFs of PciRcecEnableInterrupts @ 0x1C002BF08
 * Callers:
 *     PciRcecPowerUpCompletion @ 0x1C002C120 (PciRcecPowerUpCompletion.c)
 *     PciRcec_Start @ 0x1C002C3A0 (PciRcec_Start.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 */

void __fastcall PciRcecEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl
  __int64 v4; // rcx
  unsigned int v5; // r9d

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1576);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1576));
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(unsigned __int16 *)(a1 + 152) + 44;
    *(_DWORD *)(a1 + 200) = *(_DWORD *)(a1 + 312);
    PciWriteSlotConfig(v4, *(_DWORD *)(a1 + 80), (unsigned __int8 *)(a1 + 200), v5, 4u);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x80uLL);
    KeReleaseSpinLock(v2, v3);
  }
}
