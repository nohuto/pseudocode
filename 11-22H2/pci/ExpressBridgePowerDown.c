/*
 * XREFs of ExpressBridgePowerDown @ 0x1C00210CC
 * Callers:
 *     PciBusPowerDown @ 0x1C0017380 (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x1C0021530 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0021D50 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  __int64 v4; // rax
  int v5; // ecx
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 1952) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v4 + 104LL),
      *(_DWORD *)(v4 + 8),
      (unsigned __int8 *)(a1 + 1908),
      *(unsigned __int8 *)(v4 + 925) + 28,
      2u);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1752);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( v7 != -1 )
      *(_WORD *)(a1 + 1736) = v7;
    KeReleaseSpinLock(v2, v3);
  }
  v5 = *(unsigned __int16 *)(a1 + 1496);
  if ( (_WORD)v5 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1508),
      v5 + 8,
      4u);
  return 0LL;
}
