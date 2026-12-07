/*
 * XREFs of PciBridgeInterface_ObffControl
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciBridgeInterface_ObffControl(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^ (a2 << 13)) & 0x6000;
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
           (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
           *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
           2u);
}
