/*
 * XREFs of PciDoNotEnumerate
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciDoNotEnumerateHeadlessSerialDevice
 *     PciIsNonHotplugBridgeWithNoChildren
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDDDDDL
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v4; // ecx
  bool v5; // zf
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-58h]
  __int16 v9; // [rsp+88h] [rbp+10h] BYREF

  if ( !PciWatchdogTable || *(_QWORD *)(a1 + 144) != *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
  {
    goto LABEL_2;
  }
  if ( *PciWatchdogTable == 1413563479 )
  {
    v4 = *(_DWORD *)(a1 + 28);
    if ( (_BYTE)v4 != *((_BYTE *)PciWatchdogTable + 42)
      || (unsigned __int16)(v4 >> 8) != *((_WORD *)PciWatchdogTable + 20)
      || (*(_BYTE *)(a1 + 32) & 0x1F) != *((_BYTE *)PciWatchdogTable + 43) )
    {
      goto LABEL_2;
    }
    v5 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)PciWatchdogTable + 44);
  }
  else
  {
    if ( *PciWatchdogTable != 1414677591 )
    {
      goto LABEL_2;
    }
    v6 = *(_DWORD *)(a1 + 28);
    if ( (_BYTE)v6 != *((_BYTE *)PciWatchdogTable + 64)
      || (unsigned __int16)(v6 >> 8) != *((unsigned __int8 *)PciWatchdogTable + 67)
      || *(_WORD *)(a1 + 36) != *((_WORD *)PciWatchdogTable + 31)
      || *(_WORD *)(a1 + 38) != *((_WORD *)PciWatchdogTable + 30)
      || (*(_BYTE *)(a1 + 32) & 0x1F) != *((_BYTE *)PciWatchdogTable + 65) )
    {
      goto LABEL_2;
    }
    v5 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)PciWatchdogTable + 66);
  }
  if ( !v5 )
  {
LABEL_2:
    v2 = *(_QWORD *)(a1 + 1432);
    if ( (v2 & 8) != 0
      || (v2 & 0x1000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1Fu) >= 0x10
      || *(_WORD *)(a1 + 36) == 0x8086 && *(_WORD *)(a1 + 38) == 8 && *(_BYTE *)(a1 + 41) == 0xFF
      || *(_BYTE *)(a1 + 48) > 2u
      || PciDoNotEnumerateHeadlessSerialDevice(a1)
      || PciIsNonHotplugBridgeWithNoChildren(a1) )
    {
      return 1;
    }
    if ( PciKsrBoot )
    {
      if ( !PciKsrBootPowerOnD3Devices && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x200LL) == 0 )
      {
        v7 = *(unsigned __int8 *)(a1 + 51);
        if ( (_BYTE)v7 )
        {
          v9 = 0;
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, v7 + 4, 2u);
          if ( (v9 & 3) != 0 )
          {
            if ( *(_BYTE *)(a1 + 41) == 12 && *(_BYTE *)(a1 + 42) == 3 )
            {
              if ( (*(_QWORD *)(a1 + 1432) & 0x100000000000000LL) == 0 )
              {
LABEL_40:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_DDDDDDDL(
                    *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                    *(unsigned __int8 *)(a1 + 41),
                    *(unsigned __int16 *)(a1 + 38),
                    *(unsigned __int16 *)(a1 + 36),
                    v8,
                    *(_DWORD *)(a1 + 28),
                    *(_DWORD *)(a1 + 32) & 0x1F,
                    (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                    *(_WORD *)(a1 + 36));
                }
                return 1;
              }
            }
            else if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x37u) )
            {
              goto LABEL_40;
            }
          }
        }
      }
    }
    return 0;
  }
  return 1;
}
