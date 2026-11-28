/*
 * XREFs of sub_1800E5538 @ 0x1800E5538
 * Callers:
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegGetValueA @ 0x180057740 (RegGetValueA.c)
 *     sub_1800B1D9C @ 0x1800B1D9C (sub_1800B1D9C.c)
 *     sub_1800D7940 @ 0x1800D7940 (sub_1800D7940.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 */

void __fastcall sub_1800E5538(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rax
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+70h] [rbp+10h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+80h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 8) )
  {
    sub_1800E5490(&hkey);
    pcbData = 0;
    pdwType = 3;
    if ( !RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, 0LL, &pcbData) )
    {
      sub_1800D7940(pvData, pcbData / 0x18uLL, v2);
      RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, pvData[0], &pcbData);
      v3 = a1 + 16;
      if ( (PVOID *)v3 != pvData )
      {
        sub_1800B1D9C(v3);
        *(PVOID *)v3 = pvData[0];
        *(PVOID *)(v3 + 8) = pvData[1];
        v4 = v6;
        v6 = 0LL;
        *(_QWORD *)(v3 + 16) = v4;
        *(_OWORD *)pvData = 0LL;
      }
      sub_1800B1D9C((__int64)pvData);
    }
    if ( hkey )
      RegCloseKey(hkey);
  }
}
