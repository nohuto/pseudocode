/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C000C674
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 1544);
  memset((void *)(a1 + 1544), 0, 0x48uLL);
  KeInitializeEvent((PRKEVENT)(a1 + 1560), SynchronizationEvent, 1u);
  result = *(_QWORD *)(a1 + 144);
  v1[1] = v1;
  *v1 = v1;
  *(_QWORD *)(a1 + 1584) = a1;
  while ( result )
  {
    v4 = *(_QWORD *)(result + 960);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 1608) = v4;
      return result;
    }
    result = *(_QWORD *)(result + 104);
  }
  return result;
}
