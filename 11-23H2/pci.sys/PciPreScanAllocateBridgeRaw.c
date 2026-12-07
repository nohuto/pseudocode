/*
 * XREFs of PciPreScanAllocateBridgeRaw
 * Callers:
 *     PciPreScanBus
 *     PciPreScanSubtree
 * Callees:
 *     PciFindCapOffsetRaw
 *     PciFindResourceHintBySlot
 *     PciInitializeResourceHint
 *     PciIsDeviceFpbRaw
 *     PciIsDeviceHotplugCapableRaw
 *     PciIsDeviceSlotImplementedRaw
 *     PciIsDeviceThunderboltRaw
 *     PciIsUnconfiguredBridge
 *     PciReadBusNumsRaw
 *     PciReadExpressDeviceTypeRaw
 *     PciWriteBusNumsRaw
 */

char *__fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 *a7)
{
  int v8; // r13d
  int v9; // r12d
  char *Pool2; // rdi
  __int64 *ResourceHintBySlot; // rsi
  __int64 v13; // r14
  __int64 *v14; // rax
  int v15; // r13d
  int v16; // r14d
  char v17; // r12
  unsigned int v18; // r14d
  char v19; // dl
  char v21; // al
  int v22; // eax
  int CapOffsetRaw; // eax
  char IsDeviceSlotImplementedRaw; // al
  int v25; // r9d
  bool IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  int v28; // ecx
  __int64 v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  char v31; // [rsp+30h] [rbp-48h] BYREF
  char v32; // [rsp+31h] [rbp-47h] BYREF
  unsigned __int8 v33[70]; // [rsp+32h] [rbp-46h] BYREF

  v8 = a3;
  v9 = a4;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'BicP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  ResourceHintBySlot = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 104);
    if ( v13 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
    }
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  if ( ResourceHintBySlot )
  {
    *(_OWORD *)((char *)ResourceHintBySlot + 68) = 0LL;
    *(__int64 *)((char *)ResourceHintBySlot + 84) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 11) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 12) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 7) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 8) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 9) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 10) = 0LL;
    goto LABEL_7;
  }
  v14 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x110uLL, 'BicP');
  ResourceHintBySlot = v14;
  if ( !v14 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
    return 0LL;
  }
  PciInitializeResourceHint(v13, (__int64)v14, a5);
LABEL_7:
  v15 = v8 << 8;
  v16 = v9;
  v17 = 0;
  v18 = v15 | v16;
  v33[0] = 0;
  v31 = 0;
  v32 = 0;
  if ( a2 )
  {
    v21 = *(_BYTE *)(a2 + 124);
    Pool2[124] = v21;
    if ( !v21 && !PciIsUnconfiguredBridge(a1, v18, a5) )
    {
      v17 = 1;
      PciReadBusNumsRaw(a1, v18, a5, v33, (unsigned __int8 *)&v31, (unsigned __int8 *)&v32);
      Pool2[62] = a4;
      *((_DWORD *)Pool2 + 17) = v18;
      v22 = (unsigned __int8)v31;
      Pool2[63] = v31;
      *((_DWORD *)Pool2 + 18) = v15 | v22;
      Pool2[64] = v32;
    }
  }
  else
  {
    v17 = 1;
  }
  v19 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v18, a5, 16, v29, v30);
    *((_DWORD *)Pool2 + 32) = CapOffsetRaw;
    if ( CapOffsetRaw )
    {
      PciReadExpressDeviceTypeRaw(a1, v18, a5, CapOffsetRaw, (int *)Pool2 + 23);
    }
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v18, a5, *((_DWORD *)Pool2 + 32));
    v25 = *((_DWORD *)Pool2 + 32);
    Pool2[132] = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v18, a5, v25);
    Pool2[133] = IsDeviceHotplugCapableRaw;
    *((_BYTE *)ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *((_DWORD *)Pool2 + 32) )
    {
      if ( *((_DWORD *)Pool2 + 23) == 5 )
      {
        IsDeviceHotplugCapableRaw = 1;
      }
      *((_BYTE *)ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    }
    Pool2[135] = PciIsDeviceThunderboltRaw(a1, v18, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v18, a5);
    v19 = 0;
    Pool2[136] = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *((_QWORD *)Pool2 + 5) = a2;
    if ( !v17 )
    {
      v28 = *(unsigned __int8 *)(a2 + 63);
      Pool2[62] = v28;
      *((_DWORD *)Pool2 + 17) = v15 | v28;
      LOBYTE(v28) = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
      Pool2[63] = v28;
      *((_DWORD *)Pool2 + 18) = v15 | (unsigned __int8)v28;
      Pool2[64] = *(_BYTE *)(a2 + 77);
    }
    Pool2[76] = Pool2[63] + 1;
    Pool2[77] = *(_BYTE *)(a2 + 77);
  }
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_DWORD *)Pool2 + 14) &= 0xFFFFFF00;
  *((_DWORD *)Pool2 + 13) = a5;
  *((_WORD *)Pool2 + 30) = a3;
  *((_QWORD *)Pool2 + 3) = Pool2 + 16;
  *((_QWORD *)Pool2 + 2) = Pool2 + 16;
  Pool2[112] = v19;
  *((_WORD *)Pool2 + 48) = 256;
  Pool2[88] = 1;
  Pool2[98] = 0;
  *((_QWORD *)Pool2 + 13) = ResourceHintBySlot;
  Pool2[113] = v17;
  Pool2[48] = 1;
  if ( !v17 )
  {
    LOBYTE(v30) = Pool2[64];
    LOBYTE(v29) = Pool2[63];
    PciWriteBusNumsRaw(a1, v18, *((_DWORD *)Pool2 + 13), Pool2[62], v29, v30);
  }
  return Pool2;
}
