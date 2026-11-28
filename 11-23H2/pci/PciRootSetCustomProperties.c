/*
 * XREFs of PciRootSetCustomProperties @ 0x1C0056320
 * Callers:
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciRootAssembleCustomProperties @ 0x1C0058160 (PciRootAssembleCustomProperties.c)
 */

__int64 __fastcall PciRootSetCustomProperties(__int64 a1)
{
  _OWORD *v2; // rax
  __int64 v3; // rcx
  DEVPROPKEY **v4; // rdx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int *Data; // rbx
  __int64 v17; // rdi
  _BYTE v19[24]; // [rsp+40h] [rbp-2E8h] BYREF
  char v20; // [rsp+58h] [rbp-2D0h] BYREF

  v2 = v19;
  v3 = 5LL;
  v4 = &PciRootBusDefaultPropertyList;
  do
  {
    v5 = *((_OWORD *)v4 + 1);
    *v2 = *(_OWORD *)v4;
    v6 = *((_OWORD *)v4 + 2);
    v2[1] = v5;
    v7 = *((_OWORD *)v4 + 3);
    v2[2] = v6;
    v8 = *((_OWORD *)v4 + 4);
    v2[3] = v7;
    v9 = *((_OWORD *)v4 + 5);
    v2[4] = v8;
    v10 = *((_OWORD *)v4 + 6);
    v2[5] = v9;
    v11 = *((_OWORD *)v4 + 7);
    v4 += 16;
    v2[6] = v10;
    v2 += 8;
    *(v2 - 1) = v11;
    --v3;
  }
  while ( v3 );
  v12 = *((_OWORD *)v4 + 1);
  *v2 = *(_OWORD *)v4;
  v13 = *((_OWORD *)v4 + 2);
  v2[1] = v12;
  v14 = *((_OWORD *)v4 + 3);
  v2[2] = v13;
  v15 = *((_OWORD *)v4 + 4);
  v2[3] = v14;
  v2[4] = v15;
  PciRootAssembleCustomProperties(a1, v19, 128LL);
  Data = (int *)&v20;
  v17 = 18LL;
  do
  {
    if ( Data[2] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 280LL),
        *((const DEVPROPKEY **)Data - 3),
        0,
        *(Data - 4),
        *(Data - 3),
        *(Data - 2),
        Data);
    Data += 10;
    --v17;
  }
  while ( v17 );
  return 0LL;
}
