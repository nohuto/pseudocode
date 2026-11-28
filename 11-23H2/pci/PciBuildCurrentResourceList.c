/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C004CE60
 * Callers:
 *     PciDevice_QueryResources @ 0x1C004CE10 (PciDevice_QueryResources.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciSubtractiveDecodeBridge @ 0x1C001BE2C (PciSubtractiveDecodeBridge.c)
 *     PciAllocateCmResourceList @ 0x1C004CB78 (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edx
  __int64 v5; // rcx
  char v6; // si
  __int64 v7; // rcx
  char v8; // bp
  bool v9; // r14
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // r8d
  _DWORD *CmResourceList; // rax
  _DWORD *v23; // rdx
  _DWORD *v24; // rcx
  int v25; // eax
  __int64 result; // rax
  _DWORD *v27; // rcx
  __int128 *v28; // rax
  __int64 v29; // rdx
  __int128 v30; // xmm0
  char v31; // r9
  unsigned int v32; // r10d
  __int16 v33; // ax
  char v34; // al
  __int16 v35; // ax
  __int16 v36[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v37; // [rsp+24h] [rbp-54h] BYREF
  __int64 v38; // [rsp+28h] [rbp-50h] BYREF
  __int64 v39; // [rsp+30h] [rbp-48h] BYREF
  int v40; // [rsp+38h] [rbp-40h]
  __int16 v41; // [rsp+3Ch] [rbp-3Ch]

  *a2 = 0LL;
  v38 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  v37 = 0;
  v36[0] = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0;
  if ( (int)PciReadSlotIdData(v5, v3, (unsigned __int8 *)&v39) < 0 || !PciIsSameDevice(a1, (__int64)&v39) )
    return 3221225486LL;
  if ( PciKsrGetValidData(v7, &v38, &v37) && v37 > 1 )
  {
    v27 = (_DWORD *)(a1 + 224);
    v28 = (__int128 *)(v38 + 448);
    v29 = 2LL;
    do
    {
      v27 += 32;
      v30 = *v28;
      v28 += 8;
      *((_OWORD *)v27 - 8) = v30;
      *((_OWORD *)v27 - 7) = *(v28 - 7);
      *((_OWORD *)v27 - 6) = *(v28 - 6);
      *((_OWORD *)v27 - 5) = *(v28 - 5);
      *((_OWORD *)v27 - 4) = *(v28 - 4);
      *((_OWORD *)v27 - 3) = *(v28 - 3);
      *((_OWORD *)v27 - 2) = *(v28 - 2);
      *((_OWORD *)v27 - 1) = *(v28 - 1);
      --v29;
    }
    while ( v29 );
    *v27 = *(_DWORD *)v28;
  }
  else if ( (*(_QWORD *)(a1 + 1408) & 0x10002000000000LL) != 0x10002000000000LL )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, a1 + 224);
    if ( (int)result < 0 )
      return result;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)v36, 4u, 2u);
  v8 = 0;
  v9 = 0;
  v10 = (*(_BYTE *)(a1 + 224) != 0) + 1;
  if ( !*(_BYTE *)(a1 + 244) )
    v10 = *(_BYTE *)(a1 + 224) != 0;
  v11 = v10 + 1;
  if ( !*(_BYTE *)(a1 + 264) )
    v11 = v10;
  v12 = v11 + 1;
  if ( !*(_BYTE *)(a1 + 284) )
    v12 = v11;
  v13 = v12 + 1;
  if ( !*(_BYTE *)(a1 + 304) )
    v13 = v12;
  v14 = v13 + 1;
  if ( !*(_BYTE *)(a1 + 324) )
    v14 = v13;
  v15 = v14 + 1;
  if ( !*(_BYTE *)(a1 + 344) )
    v15 = v14;
  v16 = v15 + 1;
  if ( !*(_BYTE *)(a1 + 364) )
    v16 = v15;
  v17 = v16 + 1;
  if ( !*(_BYTE *)(a1 + 384) )
    v17 = v16;
  v18 = v17 + 1;
  if ( !*(_BYTE *)(a1 + 404) )
    v18 = v17;
  v19 = v18 + 1;
  if ( !*(_BYTE *)(a1 + 424) )
    v19 = v18;
  v20 = v19 + 1;
  if ( !*(_BYTE *)(a1 + 444) )
    v20 = v19;
  v21 = v20 + 1;
  if ( !*(_BYTE *)(a1 + 464) )
    v21 = v20;
  if ( *(_DWORD *)(a1 + 904) == 1 && (v36[0] & 0x400) == 0 && ((v36[0] & 2) != 0 || (v36[0] & 1) != 0) )
  {
    v6 = 1;
    ++v21;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
  {
    v33 = *(_WORD *)(a1 + 1086);
    if ( (v33 & 8) != 0 )
    {
      v8 = 1;
      ++v21;
      v9 = (v33 & 0x10) == 0;
      if ( (v31 & 2) == 0 )
        v21 = v32;
      if ( (v31 & 1) != 0 )
        v21 += 2;
    }
  }
  if ( v21 )
  {
    CmResourceList = PciAllocateCmResourceList(a1, v21);
    v23 = CmResourceList;
    if ( !CmResourceList )
      return 3221225626LL;
    v24 = CmResourceList + 5;
    if ( *(_BYTE *)(a1 + 224) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 224);
      CmResourceList[9] = *(_DWORD *)(a1 + 240);
      v24 = CmResourceList + 10;
    }
    if ( *(_BYTE *)(a1 + 244) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 244);
      v24[4] = *(_DWORD *)(a1 + 260);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 264) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 264);
      v24[4] = *(_DWORD *)(a1 + 280);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 284) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 284);
      v24[4] = *(_DWORD *)(a1 + 300);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 304) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 304);
      v24[4] = *(_DWORD *)(a1 + 320);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 324) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 324);
      v24[4] = *(_DWORD *)(a1 + 340);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 344) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 344);
      v24[4] = *(_DWORD *)(a1 + 360);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 364) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 364);
      v24[4] = *(_DWORD *)(a1 + 380);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 384) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 384);
      v24[4] = *(_DWORD *)(a1 + 400);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 404) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 404);
      v24[4] = *(_DWORD *)(a1 + 420);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 424) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 424);
      v24[4] = *(_DWORD *)(a1 + 440);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 444) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 444);
      v24[4] = *(_DWORD *)(a1 + 460);
      v24 += 5;
    }
    if ( *(_BYTE *)(a1 + 464) )
    {
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 464);
      v24[4] = *(_DWORD *)(a1 + 480);
      v24 += 5;
    }
    if ( v8 )
    {
      v34 = v36[0];
      if ( (v36[0] & 2) != 0 )
      {
        *(_BYTE *)v24 = 3;
        *((_WORD *)v24 + 1) = 0;
        *(_QWORD *)(v24 + 1) = 655360LL;
        v24[3] = 0x20000;
        v24 += 5;
        v34 = v36[0];
      }
      if ( (v34 & 1) != 0 )
      {
        *(_BYTE *)v24 = 1;
        *((_WORD *)v24 + 1) = 32;
        *(_QWORD *)(v24 + 1) = 944LL;
        v24[3] = 12;
        if ( v9 )
        {
          v35 = 36;
          *((_WORD *)v24 + 1) = 36;
          *((_WORD *)v24 + 11) = 32;
        }
        else
        {
          v35 = 32;
        }
        *((_BYTE *)v24 + 20) = 1;
        *((_WORD *)v24 + 11) = v35;
        *((_QWORD *)v24 + 3) = 960LL;
        v24[8] = 32;
        v24 += 10;
      }
    }
    if ( v6 )
    {
      *v24 = 770;
      v25 = *(unsigned __int8 *)(a1 + 908);
      v24[2] = v25;
      *((_WORD *)v24 + 2) = v25;
      *(_QWORD *)(v24 + 3) = 0xFFFFFFFFLL;
    }
    *a2 = v23;
  }
  return 0LL;
}
