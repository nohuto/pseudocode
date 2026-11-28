/*
 * XREFs of PciGetRootBusNumbersFromBootConfig @ 0x1C00465C0
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     PciGetSegmentForRootBus @ 0x1C0046690 (PciGetSegmentForRootBus.c)
 *     PciGetDeviceProperty @ 0x1C0052944 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rdx
  __int64 result; // rax

  PciGetDeviceProperty(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 280LL), DevicePropertyBootConfigurationTranslated);
  result = PciGetSegmentForRootBus(a1, v6, 0LL);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
      KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 280LL), 0LL, 0LL);
    *a2 = 0;
    *a3 = 255;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
  }
  return result;
}
