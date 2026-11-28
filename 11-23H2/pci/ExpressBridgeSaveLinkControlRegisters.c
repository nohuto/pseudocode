/*
 * XREFs of ExpressBridgeSaveLinkControlRegisters @ 0x1C0021640
 * Callers:
 *     ExpressBridgePowerDown @ 0x1C00211DC (ExpressBridgePowerDown.c)
 *     ExpressBridgeStop @ 0x1C006E754 (ExpressBridgeStop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

void __fastcall ExpressBridgeSaveLinkControlRegisters(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 1752);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1736),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1746),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 48,
      2u);
  KeReleaseSpinLock(v1, v3);
}
