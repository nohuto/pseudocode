/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C0069458
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB28 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C0067D8C (PciBridgeGetDefaultRequirements.c)
 *     PciQueryBridgeInterface @ 0x1C0069CD8 (PciQueryBridgeInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C006F004 (ExpressProcessNewVirtualBridge.c)
 *     PciFpbFdoInitializeNode @ 0x1C00721D0 (PciFpbFdoInitializeNode.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  __int64 Pool2; // rax
  unsigned int *v5; // rdi
  int BridgeInterface; // ebx
  __int64 v7; // r9
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  unsigned int v13; // edx
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  BOOLEAN UnicodeString; // al
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int8 v40; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v41; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v42[14]; // [rsp+32h] [rbp-CEh] BYREF
  _OWORD v43[95]; // [rsp+40h] [rbp-C0h] BYREF

  v41 = 0;
  v42[0] = 0;
  v40 = 0;
  memset(v43, 0, sizeof(v43));
  Pool2 = ExAllocatePool2(64LL, 1080LL, 1114202960LL);
  *(_QWORD *)(a1 + 144) = Pool2;
  v5 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    BridgeInterface = -1073741670;
    goto LABEL_57;
  }
  *(_QWORD *)Pool2 = a1;
  *(_DWORD *)(Pool2 + 8) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 104), a2, &v41, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], v42, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], &v40, 0xEu, 1u);
  v40 &= ~0x80u;
  if ( (unsigned __int8)(v40 - 1) > 1u )
  {
LABEL_55:
    BridgeInterface = -1073741808;
    goto LABEL_56;
  }
  *((_BYTE *)v5 + 12) = v40;
  BridgeInterface = PciQueryBridgeInterface(*(_QWORD *)(a1 + 144), v43);
  if ( BridgeInterface >= 0 )
  {
    *((_QWORD *)v5 + 128) = *((_QWORD *)&v43[0] + 1);
    v7 = 0x400000LL;
    v8 = v5[229] ^ (v5[229] ^ (4 * DWORD2(v43[26]))) & 4;
    v5[229] = v8;
    v9 = v8 ^ (BYTE8(v43[26]) ^ (unsigned __int8)v8) & 2;
    v5[229] = v9;
    v10 = v9 ^ (v9 ^ (DWORD2(v43[26]) >> 2)) & 1;
    v5[229] = v10;
    v5[229] = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(DWORD2(v43[26]) >> 21)) & 8;
    *(_DWORD *)(a1 + 1360) = v43[88];
    if ( (DWORD2(v43[26]) & 0x10000) != 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFBFFFFFuLL);
    *((_OWORD *)v5 + 1) = *(_OWORD *)((char *)&v43[9] + 8);
    *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)&v43[10] + 8);
    *((_OWORD *)v5 + 3) = *(_OWORD *)((char *)&v43[11] + 8);
    *((_OWORD *)v5 + 4) = *(_OWORD *)((char *)&v43[12] + 8);
    *((_OWORD *)v5 + 5) = *(_OWORD *)((char *)&v43[13] + 8);
    *((_OWORD *)v5 + 6) = *(_OWORD *)((char *)&v43[14] + 8);
    *((_OWORD *)v5 + 7) = *(_OWORD *)((char *)&v43[15] + 8);
    *((_OWORD *)v5 + 8) = *(_OWORD *)((char *)&v43[16] + 8);
    *((_OWORD *)v5 + 9) = *(_OWORD *)((char *)&v43[17] + 8);
    *((_OWORD *)v5 + 10) = *(_OWORD *)((char *)&v43[18] + 8);
    *((_OWORD *)v5 + 41) = v43[2];
    *((_OWORD *)v5 + 42) = v43[3];
    *((_OWORD *)v5 + 43) = v43[4];
    *((_OWORD *)v5 + 44) = v43[5];
    *((_OWORD *)v5 + 45) = v43[6];
    *((_OWORD *)v5 + 46) = v43[7];
    *((_OWORD *)v5 + 47) = v43[8];
    *((_QWORD *)v5 + 96) = *(_QWORD *)&v43[9];
    *((_WORD *)v5 + 462) = WORD4(v43[19]);
    v5[232] = HIDWORD(v43[24]);
    v11 = v5[230] ^ (v5[230] ^ (DWORD2(v43[26]) >> 1)) & 0x2000;
    v5[230] = v11;
    v5[230] = v11 ^ (DWORD2(v43[26]) ^ v11) & 0x800000;
    v12 = (DWORD2(v43[26]) & 0x2000000) == 0;
    *(_DWORD *)(a1 + 744) = DWORD1(v43[88]);
    if ( !v12 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
    *((_WORD *)v5 + 466) = WORD6(v43[20]);
    *((_WORD *)v5 + 488) = WORD4(v43[23]);
    *((_QWORD *)v5 + 117) = *(_QWORD *)&v43[21];
    v5[236] = DWORD2(v43[21]);
    v5[238] = v43[22];
    *((_QWORD *)v5 + 120) = *((_QWORD *)&v43[22] + 1);
    v5[242] = v43[23];
    v5[237] = HIDWORD(v43[21]);
    *((_QWORD *)v5 + 123) = *(_QWORD *)&v43[24];
    v13 = DWORD2(v43[26]);
    if ( (BYTE8(v43[26]) & 8) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 104);
      v15 = (unsigned __int16)(*(_DWORD *)(v14 + 292) >> 8) << 8;
      *(_DWORD *)(a1 + 292) = v15 | BYTE8(v43[24]);
      *(_DWORD *)(a1 + 296) = v15 | BYTE9(v43[24]);
      if ( (v13 & 0x10) != 0 || (v16 = *(_QWORD *)(v14 + 144)) != 0 && (*(_DWORD *)(v16 + 920) & 0x10) != 0 )
      {
        v5[230] |= 0x10u;
        v13 = DWORD2(v43[26]);
      }
      if ( (v13 & 0x20) != 0
        || (v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_DWORD *)(v17 + 920) & 0x20) != 0 )
      {
        v5[230] |= 0x20u;
        v13 = DWORD2(v43[26]);
      }
      v18 = v5[230] ^ (v5[230] ^ (v13 >> 1)) & 0x40;
      v5[230] = v18;
      v19 = (v18 ^ (DWORD2(v43[26]) >> 1)) & 0x80 ^ v18;
      v5[230] = v19;
      v20 = ((unsigned __int16)v19 ^ (unsigned __int16)(DWORD2(v43[26]) >> 1)) & 0x1000 ^ v19;
      v5[230] = v20;
      v5[230] = v20 ^ (v20 ^ (DWORD2(v43[26]) >> 2)) & 0x1000000;
      if ( (BYTE8(v43[26]) & 0x40) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFEFuLL);
      v21 = v5[230] ^ (v5[230] ^ (DWORD2(v43[26]) >> 1)) & 0x4000;
      v5[230] = v21;
      if ( BYTE2(v43[20]) )
      {
        v5[230] = v21 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20000000uLL);
      }
      else
      {
        v22 = *(_QWORD *)(a1 + 104);
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 144);
          if ( v23 )
            v5[230] = v21 ^ (*(_DWORD *)(v23 + 920) ^ v21) & 0x400000;
        }
      }
      *(_DWORD *)(a1 + 740) = v43[25];
      *((_QWORD *)v5 + 129) = *(_QWORD *)&v43[92];
      *((_QWORD *)v5 + 132) = *((_QWORD *)&v43[93] + 1);
      *(_QWORD *)(a1 + 952) = *((_QWORD *)&v43[25] + 1);
      v24 = *(_QWORD *)(a1 + 144) + 496LL;
      *(_BYTE *)(v24 + 64) = 0;
      *(_BYTE *)v24 = 0;
      *(_BYTE *)(v24 + 32) = 0;
      *(_QWORD *)(v24 + 72) = 0LL;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 40) = 0LL;
      *(_QWORD *)(v24 + 80) = 1LL;
      *(_QWORD *)(v24 + 16) = 1LL;
      *(_QWORD *)(v24 + 48) = 1LL;
      *(_QWORD *)(v24 + 88) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
      *(_QWORD *)(v24 + 56) = 0LL;
      v25 = *(_QWORD *)(a1 + 104);
      v26 = *(_QWORD *)(v25 + 144);
      if ( !v26 || (*(_DWORD *)(v26 + 920) & 0x8000) != 0 && *(_DWORD *)(v25 + 288) == 3 )
        v5[230] |= 0x8000u;
      if ( !*((_BYTE *)v5 + 925) || !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) && (PciSystemWideHackFlags & 0x80) == 0 )
        goto LABEL_35;
      v27 = v5[230] ^ (v5[230] ^ (DWORD2(v43[26]) >> 1)) & 0x100;
      v5[230] = v27;
      v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v43[26]) >> 1)) & 0x200 ^ v27;
      v5[230] = v28;
      v29 = ((unsigned __int16)v28 ^ (unsigned __int16)(DWORD2(v43[26]) >> 1)) & 0x400 ^ v28;
      v5[230] = v29;
      v30 = ((unsigned __int16)v29 ^ (unsigned __int16)(DWORD2(v43[26]) >> 1)) & 0x800 ^ v29;
      v5[230] = v30;
      v31 = (v30 ^ (DWORD2(v43[26]) >> 1)) & 0x10000 ^ v30;
      v5[230] = v31;
      v32 = (v31 ^ (DWORD2(v43[26]) >> 1)) & 0x20000 ^ v31;
      v5[230] = v32;
      v33 = (v32 ^ (DWORD2(v43[26]) >> 1)) & 0x40000 ^ v32;
      v5[230] = v33;
      v34 = (v33 ^ (DWORD2(v43[26]) >> 1)) & 0x80000 ^ v33;
      v5[230] = v34;
      v5[230] = v34 ^ (v34 ^ (DWORD2(v43[26]) >> 1)) & 0x100000;
      *((_QWORD *)v5 + 130) = *((_QWORD *)&v43[92] + 1);
      *((_QWORD *)v5 + 131) = *(_QWORD *)&v43[93];
      BridgeInterface = ExpressProcessNewVirtualBridge(v5, v43, v5 + 248, 0x400000LL);
      if ( BridgeInterface >= 0 )
      {
LABEL_35:
        v5[230] ^= (v5[230] ^ (DWORD2(v43[26]) >> 1)) & 0x200000;
        *(_OWORD *)(v5 + 250) = v43[90];
        *((_QWORD *)v5 + 127) = *(_QWORD *)&v43[91];
        *(_OWORD *)(v5 + 266) = v43[94];
        if ( (DWORD2(v43[26]) & 0x2000000) == 0 && *(_QWORD *)&v43[26] )
          PciFpbFdoInitializeNode(a1, *(_QWORD *)&v43[26], v14, v7);
        if ( (*(_DWORD *)(a1 + 1200) & 1) == 0 )
          PciBridgeGetDefaultRequirements((__int64)v5, (__int64)(v5 + 44), (__int64)(v5 + 84));
        if ( **((_WORD **)&v43[87] + 1) )
        {
          UnicodeString = RtlCreateUnicodeString(
                            (PUNICODE_STRING)(a1 + 1264),
                            *(PCWSTR *)(*((_QWORD *)&v43[87] + 1) + 8LL));
          v36 = BridgeInterface;
          if ( !UnicodeString )
            v36 = -1073741670;
          BridgeInterface = v36;
        }
        *(_DWORD *)(a1 + 1280) = DWORD1(v43[23]);
        if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
          && (DWORD2(v43[26]) & 0x8000000) != 0 )
        {
          *(_QWORD *)(a1 + 728) |= 0x10000000000uLL;
        }
        if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
        {
          v37 = DWORD2(v43[26]);
          if ( (DWORD2(v43[26]) & 0x20000000) != 0 )
            *(_QWORD *)(a1 + 728) |= 0x40000000000uLL;
          if ( (v37 & 0x40000000) != 0 )
            *(_QWORD *)(a1 + 728) |= 0x80000000000uLL;
          if ( (v37 & 0x10000000) != 0 )
            *(_QWORD *)(a1 + 728) |= 0x20000000000uLL;
        }
        v38 = *((_QWORD *)&v43[0] + 1);
        goto LABEL_58;
      }
      goto LABEL_56;
    }
    goto LABEL_55;
  }
LABEL_56:
  ExFreePoolWithTag(v5, 0x42696350u);
  *(_QWORD *)(a1 + 144) = 0LL;
LABEL_57:
  v38 = *((_QWORD *)&v43[0] + 1);
  if ( *((_QWORD *)&v43[0] + 1) )
LABEL_58:
    (*((void (__fastcall **)(__int64))&v43[1] + 1))(v38);
  return (unsigned int)BridgeInterface;
}
