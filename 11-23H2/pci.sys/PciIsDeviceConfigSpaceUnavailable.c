/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable
 * Callers:
 *     PciAdjustPmeEnable
 *     PciExternalReadDeviceConfig
 *     PciExternalWriteDeviceConfig
 *     PciGetPmeInformation
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBus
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
        || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x40000000) != 0LL;
  return result;
}
