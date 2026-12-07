/*
 * XREFs of PciRcecDisableInterrupts
 * Callers:
 *     PciRcec_Remove
 *     PciRcec_SetPower
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     PciWriteSlotConfig
 */

void __fastcall PciRcecDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  int v4; // r9d

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1576);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1576));
    if ( *(char *)(a1 + 88) < 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 152);
      *(_DWORD *)(a1 + 200) = 0;
      PciWriteSlotConfig(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 80), (unsigned __int8 *)(a1 + 200), v4 + 44, 4u);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFF7FuLL);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
