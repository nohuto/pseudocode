/*
 * XREFs of PciConfigureIdeController @ 0x1C00248F8
 * Callers:
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciApplyIdeHacks @ 0x1C0070E90 (PciApplyIdeHacks.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

char __fastcall PciConfigureIdeController(__int64 a1, char a2)
{
  char v4; // bl
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // r9
  char v8; // al
  char v9; // r8
  char v10; // cl
  char v11; // r9
  _OWORD v13[5]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v15; // [rsp+90h] [rbp+18h] BYREF

  memset(v13, 0, 0x48uLL);
  v4 = 0;
  v5 = *(_BYTE *)(a1 + 43);
  v15 = 0;
  v6 = v5;
  v7 = v5;
  v8 = v5 >> 2;
  v9 = v5 & 2;
  v10 = v6 & 8;
  v11 = v7 & 1;
  if ( v11 != (v8 & 1) || (v9 != 0) != (v10 != 0) )
    return 0;
  if ( v11 )
  {
    if ( a2 == 1 )
      PciDisconnectDevice(a1);
    return 1;
  }
  else
  {
    if ( v9 )
    {
      if ( (*(_BYTE *)(a1 + 1408) & 0x20) != 0 )
      {
        PciDisconnectDevice(a1);
        v14 = *(_BYTE *)(a1 + 43) | 5;
        PciWriteDeviceConfig(a1, &v14, 9u, 1u);
        PciReadDeviceConfig(a1, &v15, 9u, 1u);
        if ( v15 == v14 )
        {
          *(_BYTE *)(a1 + 43) = v14;
          v13[1] = 0LL;
          PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13[1], 0x10u, 0x10u);
          return 1;
        }
      }
    }
    return v4;
  }
}
