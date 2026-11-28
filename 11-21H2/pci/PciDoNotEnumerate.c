/*
 * XREFs of PciDoNotEnumerate @ 0x1C000C2A0
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x1C000C314 (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C005CD00 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  unsigned int v4; // ecx
  unsigned int v5; // ecx

  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject && *(_QWORD *)(a1 + 144) == *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
  {
    if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject == 1413563479 )
    {
      v4 = *(_DWORD *)(a1 + 28);
      if ( (_BYTE)v4 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 42)
        && (unsigned __int16)(v4 >> 8) == *((_WORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 20)
        && (*(_BYTE *)(a1 + 32) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 43)
        && (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 44) )
      {
        return 1;
      }
    }
    else if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject == 1414677591 )
    {
      v5 = *(_DWORD *)(a1 + 28);
      if ( (_BYTE)v5 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 64)
        && (unsigned __int16)(v5 >> 8) == *((unsigned __int8 *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 67)
        && __PAIR32__(*(_WORD *)(a1 + 36), *(_WORD *)(a1 + 38)) == *((_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 15)
        && (*(_BYTE *)(a1 + 32) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 65)
        && (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceObject + 66) )
      {
        return 1;
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 1432);
  if ( (v2 & 8) != 0 || (v2 & 0x1000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1Fu) >= 0x10 )
    return 1;
  if ( *(_WORD *)(a1 + 36) == 0x8086 && *(_WORD *)(a1 + 38) == 8 && *(_BYTE *)(a1 + 41) == 0xFF )
    return 1;
  if ( *(_BYTE *)(a1 + 48) > 2u )
    return 1;
  if ( (unsigned __int8)PciDoNotEnumerateHeadlessSerialDevice(a1) )
    return 1;
  result = PciIsNonHotplugBridgeWithNoChildren(a1);
  if ( result )
    return 1;
  return result;
}
