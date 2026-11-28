/*
 * XREFs of PciDeviceOnDebugPath @ 0x1C0059FA8
 * Callers:
 *     PciProcessInitialConfig @ 0x1C004EF0C (PciProcessInitialConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C004FCF0 (PciGetSavedSlotInformation.c)
 */

char __fastcall PciDeviceOnDebugPath(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rax
  _DWORD *v6; // rdx
  int v7; // r8d
  $18E3EACC1E717291AA7C720ECCD5C45C i; // rdx
  $18E3EACC1E717291AA7C720ECCD5C45C v10; // rdx
  unsigned __int64 v11; // r10
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  _BYTE v16[288]; // [rsp+30h] [rbp-138h] BYREF

  memset(v16, 0, sizeof(v16));
  if ( !LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    return 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
  {
    v5 = *(_QWORD *)(a1 + 144);
    v6 = *(_DWORD **)(v5 + 144);
    if ( !v6 )
    {
      v7 = *(_DWORD *)(v5 + 292);
      goto LABEL_5;
    }
    if ( (int)PciGetSavedSlotInformation(
                *(_QWORD *)(*(_QWORD *)v6 + 104LL),
                v6[2],
                (const WCHAR *)L"BiosConfig",
                v4,
                v16) >= 0
      && v16[22]
      && v16[23] )
    {
      v7 = v16[22] | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL) >> 8) << 8);
LABEL_5:
      for ( i = WPP_MAIN_CB.DeviceQueue.1;
            *(_QWORD *)&i < *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32
                          + 12 * (unsigned __int64)LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
            *(_QWORD *)&i += 12LL )
      {
        if ( *(_DWORD *)(*(_QWORD *)&i + 4LL) == v7 && *(_DWORD *)(*(_QWORD *)&i + 8LL) == *(_DWORD *)(a1 + 32) )
          return 1;
      }
    }
    return 0;
  }
  v10 = WPP_MAIN_CB.DeviceQueue.1;
  v11 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v11 )
    return 0;
  while ( 1 )
  {
    if ( (*(_QWORD *)(a1 + 1408) & 2LL) != 0 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)&v10 + 4LL);
      if ( ((*(_DWORD *)(a1 + 28) ^ v12) & 0xFFFF00) == 0 )
      {
        v13 = (unsigned __int8)v12;
        v14 = *(unsigned __int8 *)(a2 + 22);
        if ( v13 >= v14 )
        {
          v15 = *(unsigned __int8 *)(a2 + 23);
          if ( v13 <= v15 && (_BYTE)v14 && (_BYTE)v15 )
            break;
        }
      }
    }
    *(_QWORD *)&v10 += 12LL;
    if ( *(_QWORD *)&v10 >= v11 )
      return 0;
  }
  return 1;
}
