/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C0057B28
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0057768 (ExpressProcessNewVirtualBridge.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C00582B4 (PciBridgeGetDefaultRequirements.c)
 *     PciQueryBridgeInterface @ 0x1C005855C (PciQueryBridgeInterface.c)
 *     PciFpbFdoInitializeNode @ 0x1C006E768 (PciFpbFdoInitializeNode.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  int BridgeInterface; // ebx
  int v10; // edx
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // edx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  BOOLEAN UnicodeString; // al
  int v34; // ecx
  __int64 v35; // rcx
  unsigned __int8 v37; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v38; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v39[14]; // [rsp+32h] [rbp-CEh] BYREF
  _OWORD v40[91]; // [rsp+40h] [rbp-C0h] BYREF

  v38 = 0;
  v39[0] = 0;
  v37 = 0;
  memset(v40, 0, sizeof(v40));
  Pool2 = ExAllocatePool2(64LL, 1024LL, 1114202960LL);
  *(_QWORD *)(a1 + 144) = Pool2;
  v8 = Pool2;
  if ( !Pool2 )
  {
    BridgeInterface = -1073741670;
    goto LABEL_49;
  }
  *(_QWORD *)Pool2 = a1;
  *(_DWORD *)(Pool2 + 8) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 104), a2, &v38, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 104LL), *(_DWORD *)(v8 + 8), v39, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 104LL), *(_DWORD *)(v8 + 8), &v37, 0xEu, 1u);
  v37 &= ~0x80u;
  if ( (unsigned __int8)(v37 - 1) > 1u )
  {
LABEL_47:
    BridgeInterface = -1073741808;
    goto LABEL_48;
  }
  *(_BYTE *)(v8 + 12) = v37;
  BridgeInterface = PciQueryBridgeInterface(*(_QWORD *)(a1 + 144), v40);
  if ( BridgeInterface >= 0 )
  {
    *(_QWORD *)(v8 + 968) = *((_QWORD *)&v40[0] + 1);
    v7 = 0x400000LL;
    *(_DWORD *)(v8 + 916) ^= (*(_DWORD *)(v8 + 916) ^ (4 * DWORD2(v40[22]))) & 4;
    v10 = *(_DWORD *)(v8 + 916) ^ (BYTE8(v40[22]) ^ (unsigned __int8)*(_DWORD *)(v8 + 916)) & 2;
    *(_DWORD *)(v8 + 916) = v10;
    v11 = v10 ^ (v10 ^ (DWORD2(v40[22]) >> 2)) & 1;
    *(_DWORD *)(v8 + 916) = v11;
    *(_DWORD *)(v8 + 916) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(DWORD2(v40[22]) >> 21)) & 8;
    *(_DWORD *)(a1 + 1328) = v40[84];
    if ( (DWORD2(v40[22]) & 0x10000) != 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFBFFFFFuLL);
    *(_OWORD *)(v8 + 16) = *(_OWORD *)((char *)&v40[9] + 8);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)((char *)&v40[10] + 8);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)((char *)&v40[11] + 8);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)((char *)&v40[12] + 8);
    *(_OWORD *)(v8 + 80) = *(_OWORD *)((char *)&v40[13] + 8);
    *(_OWORD *)(v8 + 96) = *(_OWORD *)((char *)&v40[14] + 8);
    *(_OWORD *)(v8 + 112) = *(_OWORD *)((char *)&v40[15] + 8);
    *(_OWORD *)(v8 + 128) = *(_OWORD *)((char *)&v40[16] + 8);
    *(_OWORD *)(v8 + 144) = *(_OWORD *)((char *)&v40[17] + 8);
    *(_OWORD *)(v8 + 160) = *(_OWORD *)((char *)&v40[18] + 8);
    *(_OWORD *)(v8 + 656) = v40[2];
    *(_OWORD *)(v8 + 672) = v40[3];
    *(_OWORD *)(v8 + 688) = v40[4];
    *(_OWORD *)(v8 + 704) = v40[5];
    *(_OWORD *)(v8 + 720) = v40[6];
    *(_OWORD *)(v8 + 736) = v40[7];
    *(_OWORD *)(v8 + 752) = v40[8];
    *(_QWORD *)(v8 + 768) = *(_QWORD *)&v40[9];
    *(_WORD *)(v8 + 924) = WORD4(v40[19]);
    *(_DWORD *)(v8 + 928) = v40[21];
    v12 = *(_DWORD *)(v8 + 920) ^ (*(_DWORD *)(v8 + 920) ^ (DWORD2(v40[22]) >> 1)) & 0x2000;
    *(_DWORD *)(v8 + 920) = v12;
    *(_DWORD *)(v8 + 920) = v12 ^ (DWORD2(v40[22]) ^ v12) & 0x800000;
    v13 = DWORD2(v40[22]);
    *(_DWORD *)(a1 + 744) = DWORD1(v40[84]);
    if ( (v13 & 0x2000000) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
      v13 = DWORD2(v40[22]);
    }
    if ( (v13 & 8) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 104);
      v14 = (unsigned __int16)(*(_DWORD *)(v6 + 292) >> 8) << 8;
      *(_DWORD *)(a1 + 292) = v14 | BYTE12(v40[20]);
      *(_DWORD *)(a1 + 296) = v14 | BYTE13(v40[20]);
      if ( (v13 & 0x10) != 0 || (v15 = *(_QWORD *)(v6 + 144)) != 0 && (*(_DWORD *)(v15 + 920) & 0x10) != 0 )
      {
        *(_DWORD *)(v8 + 920) |= 0x10u;
        v13 = DWORD2(v40[22]);
      }
      if ( (v13 & 0x20) != 0
        || (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_DWORD *)(v16 + 920) & 0x20) != 0 )
      {
        *(_DWORD *)(v8 + 920) |= 0x20u;
        v13 = DWORD2(v40[22]);
      }
      v17 = *(_DWORD *)(v8 + 920) ^ (*(_DWORD *)(v8 + 920) ^ (v13 >> 1)) & 0x40;
      *(_DWORD *)(v8 + 920) = v17;
      v18 = (v17 ^ (DWORD2(v40[22]) >> 1)) & 0x80 ^ v17;
      *(_DWORD *)(v8 + 920) = v18;
      *(_DWORD *)(v8 + 920) = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(DWORD2(v40[22]) >> 1)) & 0x1000;
      if ( (BYTE8(v40[22]) & 0x40) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFEFuLL);
      v19 = *(_DWORD *)(v8 + 920) ^ (*(_DWORD *)(v8 + 920) ^ (DWORD2(v40[22]) >> 1)) & 0x4000;
      *(_DWORD *)(v8 + 920) = v19;
      if ( BYTE2(v40[20]) )
      {
        *(_DWORD *)(v8 + 920) = v19 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20000000uLL);
      }
      else
      {
        v20 = *(_QWORD *)(a1 + 104);
        if ( v20 )
        {
          v21 = *(_QWORD *)(v20 + 144);
          if ( v21 )
            *(_DWORD *)(v8 + 920) = v19 ^ (v19 ^ *(_DWORD *)(v21 + 920)) & 0x400000;
        }
      }
      *(_DWORD *)(a1 + 740) = DWORD1(v40[21]);
      *(_QWORD *)(v8 + 976) = *(_QWORD *)&v40[88];
      *(_QWORD *)(v8 + 1000) = *((_QWORD *)&v40[89] + 1);
      *(_QWORD *)(a1 + 952) = *((_QWORD *)&v40[21] + 1);
      v22 = *(_QWORD *)(a1 + 144) + 496LL;
      *(_BYTE *)(v22 + 64) = 0;
      *(_BYTE *)v22 = 0;
      *(_BYTE *)(v22 + 32) = 0;
      *(_QWORD *)(v22 + 72) = 0LL;
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 40) = 0LL;
      *(_QWORD *)(v22 + 80) = 1LL;
      *(_QWORD *)(v22 + 16) = 1LL;
      *(_QWORD *)(v22 + 48) = 1LL;
      *(_QWORD *)(v22 + 88) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
      *(_QWORD *)(v22 + 56) = 0LL;
      v23 = *(_QWORD *)(a1 + 104);
      v24 = *(_QWORD *)(v23 + 144);
      if ( !v24 || (*(_DWORD *)(v24 + 920) & 0x8000) != 0 && *(_DWORD *)(v23 + 288) == 3 )
        *(_DWORD *)(v8 + 920) |= 0x8000u;
      if ( !*(_BYTE *)(v8 + 925) || !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) && (PciSystemWideHackFlags & 0x80) == 0 )
        goto LABEL_35;
      v25 = *(_DWORD *)(v8 + 920) ^ (*(_DWORD *)(v8 + 920) ^ (DWORD2(v40[22]) >> 1)) & 0x100;
      *(_DWORD *)(v8 + 920) = v25;
      v26 = ((unsigned __int16)v25 ^ (unsigned __int16)(DWORD2(v40[22]) >> 1)) & 0x200 ^ v25;
      *(_DWORD *)(v8 + 920) = v26;
      v27 = ((unsigned __int16)v26 ^ (unsigned __int16)(DWORD2(v40[22]) >> 1)) & 0x400 ^ v26;
      *(_DWORD *)(v8 + 920) = v27;
      v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v40[22]) >> 1)) & 0x800 ^ v27;
      *(_DWORD *)(v8 + 920) = v28;
      v29 = (v28 ^ (DWORD2(v40[22]) >> 1)) & 0x10000 ^ v28;
      *(_DWORD *)(v8 + 920) = v29;
      v30 = (v29 ^ (DWORD2(v40[22]) >> 1)) & 0x20000 ^ v29;
      *(_DWORD *)(v8 + 920) = v30;
      v31 = (v30 ^ (DWORD2(v40[22]) >> 1)) & 0x40000 ^ v30;
      *(_DWORD *)(v8 + 920) = v31;
      v32 = (v31 ^ (DWORD2(v40[22]) >> 1)) & 0x80000 ^ v31;
      *(_DWORD *)(v8 + 920) = v32;
      *(_DWORD *)(v8 + 920) = v32 ^ (v32 ^ (DWORD2(v40[22]) >> 1)) & 0x100000;
      *(_QWORD *)(v8 + 984) = *((_QWORD *)&v40[88] + 1);
      *(_QWORD *)(v8 + 992) = *(_QWORD *)&v40[89];
      BridgeInterface = ExpressProcessNewVirtualBridge((PVOID *)v8, (__int64)v40, (int **)(v8 + 936));
      if ( BridgeInterface >= 0 )
      {
LABEL_35:
        *(_DWORD *)(v8 + 920) ^= (*(_DWORD *)(v8 + 920) ^ (DWORD2(v40[22]) >> 1)) & 0x200000;
        *(_OWORD *)(v8 + 944) = v40[86];
        *(_QWORD *)(v8 + 960) = *(_QWORD *)&v40[87];
        *(_OWORD *)(v8 + 1008) = v40[90];
        if ( (DWORD2(v40[22]) & 0x2000000) == 0 && *(_QWORD *)&v40[22] )
          PciFpbFdoInitializeNode(a1, *(_QWORD *)&v40[22], v6, v7);
        if ( (*(_DWORD *)(a1 + 1200) & 1) == 0 )
          PciBridgeGetDefaultRequirements(v8, v8 + 176, v8 + 336, v7);
        v5 = *((_QWORD *)&v40[83] + 1);
        if ( **((_WORD **)&v40[83] + 1) )
        {
          UnicodeString = RtlCreateUnicodeString(
                            (PUNICODE_STRING)(a1 + 1264),
                            *(PCWSTR *)(*((_QWORD *)&v40[83] + 1) + 8LL));
          v34 = BridgeInterface;
          if ( !UnicodeString )
            v34 = -1073741670;
          BridgeInterface = v34;
        }
        if ( (DWORD2(v40[22]) & 0x8000000) != 0 )
          *(_QWORD *)(a1 + 728) |= 0x10000000000uLL;
        v35 = *((_QWORD *)&v40[0] + 1);
        goto LABEL_50;
      }
      goto LABEL_48;
    }
    goto LABEL_47;
  }
LABEL_48:
  ExFreePoolWithTag((PVOID)v8, 0x42696350u);
  *(_QWORD *)(a1 + 144) = 0LL;
LABEL_49:
  v35 = *((_QWORD *)&v40[0] + 1);
  if ( *((_QWORD *)&v40[0] + 1) )
LABEL_50:
    (*((void (__fastcall **)(__int64, __int64, __int64, __int64))&v40[1] + 1))(v35, v5, v6, v7);
  return (unsigned int)BridgeInterface;
}
