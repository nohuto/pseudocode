/*
 * XREFs of PciIsFunctionLevelResetSupported @ 0x1C005BB00
 * Callers:
 *     PciQuerySupportedResetTypes @ 0x1C005BA44 (PciQuerySupportedResetTypes.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0075AA0 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciIsFunctionLevelResetSupported(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  unsigned int v4; // edi
  int v6; // ecx
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int16 v9; // [rsp+4Ch] [rbp+14h]

  v1 = *(_QWORD *)(a1 + 200);
  v2 = *(_QWORD *)(a1 + 144);
  v8 = 0;
  v9 = 0;
  v4 = -1073741637;
  v7 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 55)
    && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, *(unsigned __int8 *)(a1 + 55), 6u), (v8 & 0x1000000) != 0) )
  {
    return 0;
  }
  else if ( v1 )
  {
    v6 = *(unsigned __int16 *)(v1 + 264);
    if ( (_WORD)v6 )
    {
      if ( !*(_DWORD *)(a1 + 32) && *(_QWORD *)(v2 + 144) && (*(_DWORD *)(a1 + 1408) & 0x800000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v7, v6 + 4, 2u);
        return (v7 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  return v4;
}
