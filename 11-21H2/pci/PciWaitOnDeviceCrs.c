/*
 * XREFs of PciWaitOnDeviceCrs @ 0x1C000A4A4
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciWaitOnDeviceCrs(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v3; // cf
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v3 = _bittest64((const signed __int64 *)(a1 + 1408), 0x31u);
  v7 = 0;
  if ( v3 )
    return 0LL;
  PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (unsigned __int8 *)&v7, 0, 2u);
  if ( (unsigned __int16)(v7 - 1) <= 0xFFFDu )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    if ( !v4 )
      return 0LL;
    v6 = *(_QWORD *)(v4 + 936);
    if ( !v6 )
      return 0LL;
    switch ( *(_DWORD *)v6 )
    {
      case 4:
        goto LABEL_5;
      case 5:
        v6 = *(_QWORD *)(v6 + 1712);
        break;
      case 6:
        v6 = *(_QWORD *)(v6 + 1864);
        break;
      default:
        return 0LL;
    }
    if ( v6 )
    {
LABEL_5:
      if ( (*(_BYTE *)(v6 + 1868) & 0x10) != 0 )
      {
        while ( v7 == 1 )
        {
          if ( v1 > 0xF4240 )
            return 3221225635LL;
          KeStallExecutionProcessor(0x186A0u);
          v1 += 100000;
          PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (unsigned __int8 *)&v7, 0, 2u);
        }
      }
    }
    return 0LL;
  }
  return 3221225664LL;
}
