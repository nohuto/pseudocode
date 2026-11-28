/*
 * XREFs of PciWaitOnDeviceCrs @ 0x1C00031E8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciWaitOnDeviceCrs(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v3; // cf
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v3 = _bittest64((const signed __int64 *)(a1 + 1408), 0x31u);
  v7 = 0;
  if ( v3 )
    return 0LL;
  PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), &v7, 0LL, 2);
  if ( (unsigned __int16)(v7 - 1) <= 0xFFFDu )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    if ( !v4 )
      return 0LL;
    v6 = *(_QWORD *)(v4 + 992);
    if ( !v6 )
      return 0LL;
    switch ( *(_DWORD *)v6 )
    {
      case 4:
        goto LABEL_5;
      case 5:
        v6 = *(_QWORD *)(v6 + 1728);
        break;
      case 6:
        v6 = *(_QWORD *)(v6 + 1904);
        break;
      default:
        return 0LL;
    }
    if ( v6 )
    {
LABEL_5:
      if ( (*(_BYTE *)(v6 + 1908) & 0x10) != 0 )
      {
        while ( v7 == 1 )
        {
          if ( v1 > 0xF4240 )
            return 3221225635LL;
          KeStallExecutionProcessor(0x186A0u);
          v1 += 100000;
          PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), &v7, 0LL, 2);
        }
      }
    }
    return 0LL;
  }
  return 3221225664LL;
}
