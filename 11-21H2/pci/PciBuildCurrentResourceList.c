/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C0050140
 * Callers:
 *     PciDevice_QueryResources @ 0x1C00500F0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0009794 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciAllocateCmResourceList @ 0x1C005D628 (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edx
  __int64 v5; // rcx
  char v6; // r14
  __int64 v7; // rcx
  __int64 result; // rax
  char v9; // bp
  _BYTE *v10; // r8
  bool v11; // si
  __int64 v12; // rdx
  __int64 v13; // r9
  bool v14; // zf
  unsigned int v15; // ecx
  __int64 v16; // r8
  __int16 v17; // ax
  char v18; // si
  unsigned int v19; // eax
  __int64 CmResourceList; // rax
  __int64 v21; // r9
  __int64 v22; // rax
  char v23; // cl
  int v24; // ecx
  unsigned __int16 v25[2]; // [rsp+20h] [rbp-58h] BYREF
  int v26; // [rsp+24h] [rbp-54h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  int v29; // [rsp+38h] [rbp-40h]
  __int16 v30; // [rsp+3Ch] [rbp-3Ch]

  *a2 = 0LL;
  v27 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  v26 = 0;
  v25[0] = 0;
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  if ( (int)PciReadSlotIdData(v5, v3, (__int64)&v28) < 0 || !PciIsSameDevice(a1, (__int64)&v28) )
    return 3221225486LL;
  PciKsrGetValidData(v7);
  if ( (*(_QWORD *)(a1 + 1408) & 0x10002000000000LL) == 0x10002000000000LL
    || (result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, a1 + 224),
        (int)result >= 0) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)v25, 4u, 2u);
    v9 = 0;
    v10 = (_BYTE *)(a1 + 224);
    v11 = 0;
    LODWORD(v12) = 0;
    v13 = 13LL;
    do
    {
      v14 = *v10 == 0;
      v15 = v12 + 1;
      v10 += 20;
      if ( v14 )
        v15 = v12;
      v12 = v15;
      --v13;
    }
    while ( v13 );
    v16 = v25[0];
    if ( *(_DWORD *)(a1 + 904) == 1 && (v25[0] & 0x400) == 0 && ((v25[0] & 2) != 0 || (v25[0] & 1) != 0) )
    {
      v6 = 1;
      v12 = v15 + 1;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
    {
      v17 = *(_WORD *)(a1 + 1086);
      if ( (v17 & 8) != 0 )
      {
        v9 = 1;
        v18 = (unsigned __int8)v17 >> 4;
        v19 = v12 + 1;
        v11 = (v18 & 1) == 0;
        if ( (v16 & 2) == 0 )
          v19 = v12;
        v12 = v19;
        if ( (v16 & 1) != 0 )
          v12 = v19 + 2;
      }
    }
    if ( (_DWORD)v12 )
    {
      CmResourceList = PciAllocateCmResourceList(a1, v12, v16);
      v21 = CmResourceList;
      if ( !CmResourceList )
        return 3221225626LL;
      v22 = CmResourceList + 20;
      if ( *(_BYTE *)(a1 + 224) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 224);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 240);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 244) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 244);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 260);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 264) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 264);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 280);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 284) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 284);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 300);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 304) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 304);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 320);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 324) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 324);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 340);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 344) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 344);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 360);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 364) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 364);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 380);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 384) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 384);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 400);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 404) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 404);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 420);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 424) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 424);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 440);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 444) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 444);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 460);
        v22 += 20LL;
      }
      if ( *(_BYTE *)(a1 + 464) )
      {
        *(_OWORD *)v22 = *(_OWORD *)(a1 + 464);
        *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 480);
        v22 += 20LL;
      }
      if ( v9 )
      {
        v23 = v25[0];
        if ( (v25[0] & 2) != 0 )
        {
          *(_BYTE *)v22 = 3;
          *(_WORD *)(v22 + 2) = 0;
          *(_QWORD *)(v22 + 4) = 655360LL;
          *(_DWORD *)(v22 + 12) = 0x20000;
          v22 += 20LL;
          v23 = v25[0];
        }
        if ( (v23 & 1) != 0 )
        {
          *(_BYTE *)v22 = 1;
          *(_WORD *)(v22 + 2) = 32;
          *(_QWORD *)(v22 + 4) = 944LL;
          *(_DWORD *)(v22 + 12) = 12;
          if ( v11 )
          {
            *(_WORD *)(v22 + 2) = 36;
            *(_WORD *)(v22 + 22) = 36;
          }
          else
          {
            *(_WORD *)(v22 + 22) = 32;
          }
          *(_BYTE *)(v22 + 20) = 1;
          *(_QWORD *)(v22 + 24) = 960LL;
          *(_DWORD *)(v22 + 32) = 32;
          v22 += 40LL;
        }
      }
      if ( v6 )
      {
        *(_DWORD *)v22 = 770;
        v24 = *(unsigned __int8 *)(a1 + 908);
        *(_DWORD *)(v22 + 8) = v24;
        *(_WORD *)(v22 + 4) = v24;
        *(_QWORD *)(v22 + 12) = 0xFFFFFFFFLL;
      }
      *a2 = v21;
    }
    return 0LL;
  }
  return result;
}
