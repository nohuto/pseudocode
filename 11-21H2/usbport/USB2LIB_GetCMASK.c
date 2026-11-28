/*
 * XREFs of USB2LIB_GetCMASK @ 0x1C002CB90
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C00129D8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x1C002D4FC (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C002D790 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x1C002C790 (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetCMASK(__int64 a1)
{
  int v2; // ecx
  int v4; // r10d
  __int64 v5; // r11
  unsigned __int8 v6; // r8
  int v7; // ecx
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 24);
  if ( (v2 & 0x60) == 0x40 )
    return 0;
  v8 = 0;
  if ( (v2 & 0xF) == 2 )
  {
    ConvertBtoHFrame(*(_BYTE *)(a1 + 46), *(_BYTE *)(a1 + 47), &v9, &v8);
    return byte_1C00452D0[v8];
  }
  if ( (v2 & 0x10) != 0 )
    return 0;
  ConvertBtoHFrame(*(_BYTE *)(a1 + 46), *(_BYTE *)(a1 + 47), &v9, &v8);
  v6 = v8 + 2;
  v7 = (*(_DWORD *)(v5 + 48) >> 4) & 0xF;
  while ( v6 < 8u )
  {
    v4 = (unsigned __int8)v4 | (1 << v6);
    if ( !--v7 )
      return v4;
    ++v6;
  }
  for ( ; v7; --v7 )
    v4 = (unsigned __int8)v4 | (1 << (v6 - 8));
  return v4;
}
