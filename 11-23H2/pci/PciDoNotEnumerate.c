/*
 * XREFs of PciDoNotEnumerate @ 0x1C000C530
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x1C000C5CC (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     WPP_RECORDER_SF_DDDDDDDL @ 0x1C001F144 (WPP_RECORDER_SF_DDDDDDDL.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C005A880 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v4; // ecx
  bool v5; // zf
  unsigned int v6; // ecx
  int v7; // eax
  __int16 v8; // [rsp+88h] [rbp+10h] BYREF

  if ( !WPP_MAIN_CB.Queue.Wcb.DeviceObject || *(_QWORD *)(a1 + 144) != *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
    goto LABEL_2;
  if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject == 1413563479 )
  {
    v4 = *(_DWORD *)(a1 + 28);
    if ( (_BYTE)v4 != *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 42)
      || (unsigned __int16)(v4 >> 8) != *((_WORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 20)
      || (*(_BYTE *)(a1 + 32) & 0x1F) != *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 43) )
    {
      goto LABEL_2;
    }
    v5 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 44);
  }
  else
  {
    if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject != 1414677591 )
      goto LABEL_2;
    v6 = *(_DWORD *)(a1 + 28);
    if ( (_BYTE)v6 != *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 64)
      || (unsigned __int16)(v6 >> 8) != *((unsigned __int8 *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 67)
      || __PAIR32__(*(_WORD *)(a1 + 36), *(_WORD *)(a1 + 38)) != *((_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 15)
      || (*(_BYTE *)(a1 + 32) & 0x1F) != *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 65) )
    {
      goto LABEL_2;
    }
    v5 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 66);
  }
  if ( !v5 )
  {
LABEL_2:
    v2 = *(_QWORD *)(a1 + 1432);
    if ( (v2 & 8) != 0
      || (v2 & 0x1000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1Fu) >= 0x10
      || *(_WORD *)(a1 + 36) == 0x8086 && *(_WORD *)(a1 + 38) == 8 && *(_BYTE *)(a1 + 41) == 0xFF
      || *(_BYTE *)(a1 + 48) > 2u
      || (unsigned __int8)PciDoNotEnumerateHeadlessSerialDevice(a1)
      || (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) )
    {
      return 1;
    }
    if ( PciKsrBoot )
    {
      if ( !LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x200LL) == 0 )
      {
        v7 = *(unsigned __int8 *)(a1 + 51);
        if ( (_BYTE)v7 )
        {
          v8 = 0;
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, v7 + 4, 2u);
          if ( (v8 & 3) != 0 )
          {
            if ( *(_BYTE *)(a1 + 41) == 12 && *(_BYTE *)(a1 + 42) == 3 )
            {
              if ( (*(_QWORD *)(a1 + 1432) & 0x100000000000000LL) == 0 )
              {
LABEL_39:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_DDDDDDDL(
                    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                    *(unsigned __int8 *)(a1 + 41),
                    *(unsigned __int16 *)(a1 + 38),
                    *(unsigned __int16 *)(a1 + 36));
                }
                return 1;
              }
            }
            else if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x37u) )
            {
              goto LABEL_39;
            }
          }
        }
      }
    }
    return 0;
  }
  return 1;
}
