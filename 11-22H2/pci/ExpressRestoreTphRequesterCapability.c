/*
 * XREFs of ExpressRestoreTphRequesterCapability @ 0x1C002CC58
 * Callers:
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C002CBB4 (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall ExpressRestoreTphRequesterCapability(__int64 a1)
{
  unsigned int v2; // r9d
  unsigned __int8 *v3; // rdx

  if ( *(_BYTE *)(a1 + 1786) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1796), *(unsigned __int16 *)(a1 + 1784) + 8, 4u);
    v2 = (HIWORD(*(_DWORD *)(a1 + 1792)) & 0x7FF) + 1;
    if ( ((*(_DWORD *)(a1 + 1792) >> 9) & 3) == 1 )
    {
      v3 = *(unsigned __int8 **)(a1 + 1800);
      if ( v2 > 0x40 )
        v2 = 64;
      if ( v3 )
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v3, *(unsigned __int16 *)(a1 + 1784) + 12, 2 * v2);
    }
    else if ( ((*(_DWORD *)(a1 + 1792) >> 9) & 3) == 2 )
    {
      ExpressRestoreTphMsiXStEntries(a1, v2);
    }
  }
  return 0LL;
}
