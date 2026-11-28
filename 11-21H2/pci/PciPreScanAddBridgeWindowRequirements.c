/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x1C000D800
 * Callers:
 *     PciPreScanUpdateParent @ 0x1C005E370 (PciPreScanUpdateParent.c)
 * Callees:
 *     PciPreScanAddBridgeWindowRequirement @ 0x1C005E444 (PciPreScanAddBridgeWindowRequirement.c)
 */

__int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 168LL, *(_QWORD *)(a2 + 104) + 168LL, a2, a1);
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v3 + 104) + 104LL, *(_QWORD *)(v2 + 104) + 104LL, v2, v3);
  return PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v5 + 104) + 136LL, *(_QWORD *)(v4 + 104) + 136LL, v4, v5);
}
