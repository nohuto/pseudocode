/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C000C6D4 (PciExternalWriteDeviceConfig.c)
 *     PciGetPmeInformation @ 0x1C000CFBC (PciGetPmeInformation.c)
 *     PciExternalReadDeviceConfig @ 0x1C001B450 (PciExternalReadDeviceConfig.c)
 *     PciAdjustPmeEnable @ 0x1C001C854 (PciAdjustPmeEnable.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0050B40 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  bool result; // al
  __int64 v3; // rcx

  result = *(_DWORD *)(a1 + 1148) == 3
        && *(_DWORD *)(a1 + 1096) == 4
        && ((v3 = *(_QWORD *)(a1 + 144), *(_QWORD *)(v3 + 144))
          ? (LOBYTE(v3) = ~BYTE1(*(_QWORD *)(v3 + 728)))
          : (v3 = *(_QWORD *)(a1 + 1408) >> 29),
            (v3 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x40000000) != 0;
  return result;
}
