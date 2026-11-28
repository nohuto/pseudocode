/*
 * XREFs of PciKsrGetValidData @ 0x1C0003F60
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x1C0007CBC (PciSetHardwarePowerStatePreamble.c)
 *     PciType1_GetResources @ 0x1C000BFA0 (PciType1_GetResources.c)
 *     PciPopulateBarRequirements @ 0x1C004C1C0 (PciPopulateBarRequirements.c)
 *     PciGenericRequirementsAllowed @ 0x1C004C364 (PciGenericRequirementsAllowed.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004EF34 (PciDeviceHasBootConfiguration.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 * Callees:
 *     PciKsrIsSameDevice @ 0x1C0027598 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v4; // rbx
  int v5; // r9d
  _DWORD *v6; // r10
  _QWORD *v7; // r11

  v1 = 0;
  if ( !PciKsrDataCount )
    return 0;
  while ( 1 )
  {
    v4 = 736LL * v1;
    if ( (unsigned __int8)PciKsrIsSameDevice(a1, v4 + PciKsrData) )
    {
      if ( (*(_BYTE *)(v4 + PciKsrData + 10) & 1) == 0 )
        break;
    }
    v1 = v5 + 1;
    if ( v1 >= PciKsrDataCount )
      return 0;
  }
  if ( v7 )
    *v7 = v4 + PciKsrData;
  if ( v6 )
    *v6 = PciKsrRevision;
  return 1;
}
