/*
 * XREFs of PciBridgeInterface_ObffControl @ 0x1C0015650
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_ObffControl(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 200) + 46LL) ^ (a2 << 13)) & 0x6000;
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
           (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
           2u);
}
