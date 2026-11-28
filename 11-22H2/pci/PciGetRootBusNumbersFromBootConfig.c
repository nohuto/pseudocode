/*
 * XREFs of PciGetRootBusNumbersFromBootConfig @ 0x1C004A9D8
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     PciGetSegmentForRootBus @ 0x1C004A84C (PciGetSegmentForRootBus.c)
 *     PciGetDeviceProperty @ 0x1C004BF68 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int SegmentForRootBus; // edx

  PciGetDeviceProperty(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 280LL), DevicePropertyBootConfigurationTranslated);
  SegmentForRootBus = PciGetSegmentForRootBus(a1);
  if ( SegmentForRootBus >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
      KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 280LL), 0LL, 0LL);
    *a2 = 0;
    *a3 = 255;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
  }
  return (unsigned int)SegmentForRootBus;
}
