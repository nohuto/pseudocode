/*
 * XREFs of ExpressBridgeLinkSpeedTargetMatchesCurrent @ 0x1C002116C
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00216FC (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeLinkSpeedTargetMatchesCurrent(__int64 a1, __int16 a2)
{
  __int16 v4; // cx

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1744),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  v4 = *(_WORD *)(a1 + 1744) & 0xF;
  return (unsigned __int16)(v4 - 1) <= 6u && v4 == (__int16)(a2 + 1);
}
