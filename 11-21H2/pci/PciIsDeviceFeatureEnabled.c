/*
 * XREFs of PciIsDeviceFeatureEnabled @ 0x1C004DFF0
 * Callers:
 *     PciDeviceQueryAtomics @ 0x1C0008D48 (PciDeviceQueryAtomics.c)
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C005EAA0 (ExpressPortFindOptInOptOutPolicy.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C00679E4 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004E1A0 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciIsDeviceFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  v3 = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  LODWORD(v6) = 0;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v6) >= 0 )
    {
      if ( (_DWORD)v6 == 4 )
      {
        v3 = 3;
        if ( *(_DWORD *)P )
          v3 = 2;
      }
      ExFreePoolWithTag(P, 0x42696350u);
    }
    else
    {
      v3 = 1;
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return v3;
}
