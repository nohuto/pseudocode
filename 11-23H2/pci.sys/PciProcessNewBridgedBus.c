/*
 * XREFs of PciProcessNewBridgedBus
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ExpressProcessNewVirtualBridge
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage
 *     memset
 *     PciBridgeGetDefaultRequirements
 *     PciFpbFdoInitializeNode
 *     PciQueryBridgeInterface
 *     PciReadSlotConfig
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  _DWORD *Pool2; // rax
  __int64 v5; // rdi
  int BridgeInterface; // ebx
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  bool v11; // zf
  unsigned int v12; // edx
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  BOOLEAN UnicodeString; // al
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int8 v39; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v40; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v41[14]; // [rsp+32h] [rbp-CEh] BYREF
  _OWORD v42[95]; // [rsp+40h] [rbp-C0h] BYREF

  v40 = 0;
  v41[0] = 0;
  v39 = 0;
  memset(v42, 0, sizeof(v42));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x438uLL, 'BicP');
  *(_QWORD *)(a1 + 144) = Pool2;
  v5 = (__int64)Pool2;
  if ( !Pool2 )
  {
    BridgeInterface = -1073741670;
    goto LABEL_57;
  }
  *(_QWORD *)Pool2 = a1;
  Pool2[2] = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 104), a2, &v40, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), *(_DWORD *)(v5 + 8), v41, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), *(_DWORD *)(v5 + 8), &v39, 0xEu, 1u);
  v39 &= ~0x80u;
  if ( (unsigned __int8)(v39 - 1) > 1u )
  {
LABEL_55:
    BridgeInterface = -1073741808;
    goto LABEL_56;
  }
  *(_BYTE *)(v5 + 12) = v39;
  BridgeInterface = PciQueryBridgeInterface(*(__int64 **)(a1 + 144), (__int64)v42);
  if ( BridgeInterface >= 0 )
  {
    *(_QWORD *)(v5 + 1024) = *((_QWORD *)&v42[0] + 1);
    v7 = *(_DWORD *)(v5 + 916) ^ (*(_DWORD *)(v5 + 916) ^ (4 * DWORD2(v42[26]))) & 4;
    *(_DWORD *)(v5 + 916) = v7;
    v8 = v7 ^ (BYTE8(v42[26]) ^ (unsigned __int8)v7) & 2;
    *(_DWORD *)(v5 + 916) = v8;
    v9 = v8 ^ (v8 ^ (DWORD2(v42[26]) >> 2)) & 1;
    *(_DWORD *)(v5 + 916) = v9;
    *(_DWORD *)(v5 + 916) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v42[26]) >> 21)) & 8;
    *(_DWORD *)(a1 + 1360) = v42[88];
    if ( (DWORD2(v42[26]) & 0x10000) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFBFFFFFuLL);
    }
    *(_OWORD *)(v5 + 16) = *(_OWORD *)((char *)&v42[9] + 8);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)((char *)&v42[10] + 8);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)((char *)&v42[11] + 8);
    *(_OWORD *)(v5 + 64) = *(_OWORD *)((char *)&v42[12] + 8);
    *(_OWORD *)(v5 + 80) = *(_OWORD *)((char *)&v42[13] + 8);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)((char *)&v42[14] + 8);
    *(_OWORD *)(v5 + 112) = *(_OWORD *)((char *)&v42[15] + 8);
    *(_OWORD *)(v5 + 128) = *(_OWORD *)((char *)&v42[16] + 8);
    *(_OWORD *)(v5 + 144) = *(_OWORD *)((char *)&v42[17] + 8);
    *(_OWORD *)(v5 + 160) = *(_OWORD *)((char *)&v42[18] + 8);
    *(_OWORD *)(v5 + 656) = v42[2];
    *(_OWORD *)(v5 + 672) = v42[3];
    *(_OWORD *)(v5 + 688) = v42[4];
    *(_OWORD *)(v5 + 704) = v42[5];
    *(_OWORD *)(v5 + 720) = v42[6];
    *(_OWORD *)(v5 + 736) = v42[7];
    *(_OWORD *)(v5 + 752) = v42[8];
    *(_QWORD *)(v5 + 768) = *(_QWORD *)&v42[9];
    *(_WORD *)(v5 + 924) = WORD4(v42[19]);
    *(_DWORD *)(v5 + 928) = HIDWORD(v42[24]);
    v10 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v42[26]) >> 1)) & 0x2000;
    *(_DWORD *)(v5 + 920) = v10;
    *(_DWORD *)(v5 + 920) = v10 ^ (DWORD2(v42[26]) ^ v10) & 0x800000;
    v11 = (DWORD2(v42[26]) & 0x2000000) == 0;
    *(_DWORD *)(a1 + 744) = DWORD1(v42[88]);
    if ( !v11 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
    }
    *(_WORD *)(v5 + 932) = WORD6(v42[20]);
    *(_WORD *)(v5 + 976) = WORD4(v42[23]);
    *(_QWORD *)(v5 + 936) = *(_QWORD *)&v42[21];
    *(_DWORD *)(v5 + 944) = DWORD2(v42[21]);
    *(_DWORD *)(v5 + 952) = v42[22];
    *(_QWORD *)(v5 + 960) = *((_QWORD *)&v42[22] + 1);
    *(_DWORD *)(v5 + 968) = v42[23];
    *(_DWORD *)(v5 + 948) = HIDWORD(v42[21]);
    *(_QWORD *)(v5 + 984) = *(_QWORD *)&v42[24];
    v12 = DWORD2(v42[26]);
    if ( (BYTE8(v42[26]) & 8) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 104);
      v14 = (unsigned __int16)(*(_DWORD *)(v13 + 292) >> 8) << 8;
      *(_DWORD *)(a1 + 292) = v14 | BYTE8(v42[24]);
      *(_DWORD *)(a1 + 296) = v14 | BYTE9(v42[24]);
      if ( (v12 & 0x10) != 0 || (v15 = *(_QWORD *)(v13 + 144)) != 0 && (*(_DWORD *)(v15 + 920) & 0x10) != 0 )
      {
        *(_DWORD *)(v5 + 920) |= 0x10u;
        v12 = DWORD2(v42[26]);
      }
      if ( (v12 & 0x20) != 0
        || (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_DWORD *)(v16 + 920) & 0x20) != 0 )
      {
        *(_DWORD *)(v5 + 920) |= 0x20u;
        v12 = DWORD2(v42[26]);
      }
      v17 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (v12 >> 1)) & 0x40;
      *(_DWORD *)(v5 + 920) = v17;
      v18 = (v17 ^ (DWORD2(v42[26]) >> 1)) & 0x80 ^ v17;
      *(_DWORD *)(v5 + 920) = v18;
      v19 = ((unsigned __int16)v18 ^ (unsigned __int16)(DWORD2(v42[26]) >> 1)) & 0x1000 ^ v18;
      *(_DWORD *)(v5 + 920) = v19;
      *(_DWORD *)(v5 + 920) = v19 ^ (v19 ^ (DWORD2(v42[26]) >> 2)) & 0x1000000;
      if ( (BYTE8(v42[26]) & 0x40) != 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFEFuLL);
      }
      v20 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v42[26]) >> 1)) & 0x4000;
      *(_DWORD *)(v5 + 920) = v20;
      if ( BYTE2(v42[20]) )
      {
        *(_DWORD *)(v5 + 920) = v20 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20000000uLL);
      }
      else
      {
        v21 = *(_QWORD *)(a1 + 104);
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21 + 144);
          if ( v22 )
          {
            *(_DWORD *)(v5 + 920) = v20 ^ (*(_DWORD *)(v22 + 920) ^ v20) & 0x400000;
          }
        }
      }
      *(_DWORD *)(a1 + 740) = v42[25];
      *(_QWORD *)(v5 + 1032) = *(_QWORD *)&v42[92];
      *(_QWORD *)(v5 + 1056) = *((_QWORD *)&v42[93] + 1);
      *(_QWORD *)(a1 + 952) = *((_QWORD *)&v42[25] + 1);
      v23 = *(_QWORD *)(a1 + 144) + 496LL;
      *(_BYTE *)(v23 + 64) = 0;
      *(_BYTE *)v23 = 0;
      *(_BYTE *)(v23 + 32) = 0;
      *(_QWORD *)(v23 + 72) = 0LL;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 40) = 0LL;
      *(_QWORD *)(v23 + 80) = 1LL;
      *(_QWORD *)(v23 + 16) = 1LL;
      *(_QWORD *)(v23 + 48) = 1LL;
      *(_QWORD *)(v23 + 88) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
      *(_QWORD *)(v23 + 56) = 0LL;
      v24 = *(_QWORD *)(a1 + 104);
      v25 = *(_QWORD *)(v24 + 144);
      if ( !v25 || (*(_DWORD *)(v25 + 920) & 0x8000) != 0 && *(_DWORD *)(v24 + 288) == 3 )
      {
        *(_DWORD *)(v5 + 920) |= 0x8000u;
      }
      if ( !*(_BYTE *)(v5 + 925) || !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) && (PciSystemWideHackFlags & 0x80) == 0 )
      {
        goto LABEL_35;
      }
      v26 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v42[26]) >> 1)) & 0x100;
      *(_DWORD *)(v5 + 920) = v26;
      v27 = ((unsigned __int16)v26 ^ (unsigned __int16)(DWORD2(v42[26]) >> 1)) & 0x200 ^ v26;
      *(_DWORD *)(v5 + 920) = v27;
      v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v42[26]) >> 1)) & 0x400 ^ v27;
      *(_DWORD *)(v5 + 920) = v28;
      v29 = ((unsigned __int16)v28 ^ (unsigned __int16)(DWORD2(v42[26]) >> 1)) & 0x800 ^ v28;
      *(_DWORD *)(v5 + 920) = v29;
      v30 = (v29 ^ (DWORD2(v42[26]) >> 1)) & 0x10000 ^ v29;
      *(_DWORD *)(v5 + 920) = v30;
      v31 = (v30 ^ (DWORD2(v42[26]) >> 1)) & 0x20000 ^ v30;
      *(_DWORD *)(v5 + 920) = v31;
      v32 = (v31 ^ (DWORD2(v42[26]) >> 1)) & 0x40000 ^ v31;
      *(_DWORD *)(v5 + 920) = v32;
      v33 = (v32 ^ (DWORD2(v42[26]) >> 1)) & 0x80000 ^ v32;
      *(_DWORD *)(v5 + 920) = v33;
      *(_DWORD *)(v5 + 920) = v33 ^ (v33 ^ (DWORD2(v42[26]) >> 1)) & 0x100000;
      *(_QWORD *)(v5 + 1040) = *((_QWORD *)&v42[92] + 1);
      *(_QWORD *)(v5 + 1048) = *(_QWORD *)&v42[93];
      BridgeInterface = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v42, (_QWORD *)(v5 + 992));
      if ( BridgeInterface >= 0 )
      {
LABEL_35:
        *(_DWORD *)(v5 + 920) ^= (*(_DWORD *)(v5 + 920) ^ (DWORD2(v42[26]) >> 1)) & 0x200000;
        *(_OWORD *)(v5 + 1000) = v42[90];
        *(_QWORD *)(v5 + 1016) = *(_QWORD *)&v42[91];
        *(_OWORD *)(v5 + 1064) = v42[94];
        if ( (DWORD2(v42[26]) & 0x2000000) == 0 && *(_QWORD *)&v42[26] )
        {
          PciFpbFdoInitializeNode(a1, *(_DWORD **)&v42[26]);
        }
        if ( (*(_DWORD *)(a1 + 1200) & 1) == 0 )
        {
          PciBridgeGetDefaultRequirements(v5, v5 + 176, v5 + 336);
        }
        if ( **((_WORD **)&v42[87] + 1) )
        {
          UnicodeString = RtlCreateUnicodeString(
                            (PUNICODE_STRING)(a1 + 1264),
                            *(PCWSTR *)(*((_QWORD *)&v42[87] + 1) + 8LL));
          v35 = BridgeInterface;
          if ( !UnicodeString )
          {
            v35 = -1073741670;
          }
          BridgeInterface = v35;
        }
        *(_DWORD *)(a1 + 1280) = DWORD1(v42[23]);
        if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
          && (DWORD2(v42[26]) & 0x8000000) != 0 )
        {
          *(_QWORD *)(a1 + 728) |= 0x10000000000uLL;
        }
        if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
        {
          v36 = DWORD2(v42[26]);
          if ( (DWORD2(v42[26]) & 0x20000000) != 0 )
          {
            *(_QWORD *)(a1 + 728) |= 0x40000000000uLL;
          }
          if ( (v36 & 0x40000000) != 0 )
          {
            *(_QWORD *)(a1 + 728) |= 0x80000000000uLL;
          }
          if ( (v36 & 0x10000000) != 0 )
          {
            *(_QWORD *)(a1 + 728) |= 0x20000000000uLL;
          }
        }
        v37 = *((_QWORD *)&v42[0] + 1);
        goto LABEL_58;
      }
      goto LABEL_56;
    }
    goto LABEL_55;
  }
LABEL_56:
  ExFreePoolWithTag((PVOID)v5, 'BicP');
  *(_QWORD *)(a1 + 144) = 0LL;
LABEL_57:
  v37 = *((_QWORD *)&v42[0] + 1);
  if ( *((_QWORD *)&v42[0] + 1) )
  {
LABEL_58:
    (*((void (__fastcall **)(__int64))&v42[1] + 1))(v37);
  }
  return (unsigned int)BridgeInterface;
}
