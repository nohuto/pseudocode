/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C004BE84
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C001BD1C (PciSubtractiveDecodeBridge.c)
 *     PciGetDeviceProperty @ 0x1C004BF68 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int16 v5; // bx
  __int16 v6; // bx

  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
      v5 = 3;
    v6 = v5 | 4;
    if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 && (*(_DWORD *)(a1 + 1672) & 3) != 0 )
      v6 |= 2u;
    *a2 = v6;
    return 0LL;
  }
  return result;
}
