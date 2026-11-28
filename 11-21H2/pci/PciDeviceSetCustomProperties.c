/*
 * XREFs of PciDeviceSetCustomProperties @ 0x1C004AE50
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0049B80 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C005CEBC (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDeviceSetCustomProperties(__int64 a1)
{
  _OWORD *v2; // rax
  __int64 v3; // rcx
  DEVPROPKEY **v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  bool v13; // zf
  __int128 v14; // xmm1
  __int64 v15; // rdi
  char *v16; // rbx
  __int64 v17; // rsi
  const DEVPROPKEY *v18; // rdx
  int *Data; // rbx
  _BYTE v21[12]; // [rsp+40h] [rbp-4C8h] BYREF
  char v22; // [rsp+4Ch] [rbp-4BCh] BYREF
  char v23; // [rsp+54h] [rbp-4B4h] BYREF

  v2 = v21;
  v3 = 9LL;
  v4 = &PciDeviceDefaultPropertyList;
  do
  {
    v2 += 8;
    v5 = *(_OWORD *)v4;
    v6 = *((_OWORD *)v4 + 1);
    v4 += 16;
    *(v2 - 8) = v5;
    v7 = *((_OWORD *)v4 - 6);
    *(v2 - 7) = v6;
    v8 = *((_OWORD *)v4 - 5);
    *(v2 - 6) = v7;
    v9 = *((_OWORD *)v4 - 4);
    *(v2 - 5) = v8;
    v10 = *((_OWORD *)v4 - 3);
    *(v2 - 4) = v9;
    v11 = *((_OWORD *)v4 - 2);
    *(v2 - 3) = v10;
    v12 = *((_OWORD *)v4 - 1);
    *(v2 - 2) = v11;
    *(v2 - 1) = v12;
    --v3;
  }
  while ( v3 );
  v13 = *(_BYTE *)(a1 + 48) == 0;
  v14 = *((_OWORD *)v4 + 1);
  *v2 = *(_OWORD *)v4;
  v2[1] = v14;
  if ( v13 )
    PciDeviceAssembleCustomProperties(a1, (__int64)v21);
  else
    PciBridgeAssembleCustomProperties(a1, v21);
  v15 = 37LL;
  v16 = &v22;
  v17 = 37LL;
  do
  {
    if ( *((int *)v16 + 3) < 0 )
    {
      v18 = *(const DEVPROPKEY **)(v16 - 12);
      if ( v18->pid == 37 )
        IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 128), v18, 0, *((_DWORD *)v16 - 1), *(_DWORD *)v16, 0, 0LL);
    }
    v16 += 32;
    --v17;
  }
  while ( v17 );
  Data = (int *)&v23;
  do
  {
    if ( Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a1 + 128),
        *(const DEVPROPKEY **)(Data - 5),
        0,
        *(Data - 3),
        *(Data - 2),
        *(Data - 1),
        Data);
    Data += 8;
    --v15;
  }
  while ( v15 );
  return 0LL;
}
