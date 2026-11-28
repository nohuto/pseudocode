/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C0056F3C
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 *     PciPreScanBus @ 0x1C00585CC (PciPreScanBus.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0007FC8 (PciReadBusNumsRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C000A600 (PciIsDeviceFpbRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000A620 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000A6AC (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C000A768 (PciIsDeviceSlotImplementedRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C000A7CC (PciReadExpressDeviceTypeRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C000A810 (PciIsUnconfiguredBridge.c)
 *     PciWriteBusNumsRaw @ 0x1C001BC94 (PciWriteBusNumsRaw.c)
 *     PciFindResourceHintBySlot @ 0x1C0056D90 (PciFindResourceHintBySlot.c)
 *     PciInitializeResourceHint @ 0x1C00571EC (PciInitializeResourceHint.c)
 */

__int64 __fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 *a7)
{
  int v8; // r13d
  int v9; // r15d
  __int64 Pool2; // rdi
  __int64 *ResourceHintBySlot; // rsi
  __int64 v13; // r14
  __int64 v14; // rax
  int v15; // r13d
  int v16; // r14d
  char v17; // r15
  unsigned int v18; // r14d
  char v19; // al
  int v20; // eax
  char v21; // r8
  int CapOffsetRaw; // eax
  int v23; // r9d
  bool IsDeviceSlotImplementedRaw; // al
  int v25; // r9d
  bool IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  unsigned __int8 v28; // dl
  int v30; // ecx
  __int64 v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+28h] [rbp-50h]
  unsigned __int8 v33; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v34; // [rsp+31h] [rbp-47h] BYREF
  unsigned __int8 v35[70]; // [rsp+32h] [rbp-46h] BYREF

  v8 = a3;
  v9 = a4;
  Pool2 = ExAllocatePool2(256LL, 144LL, 1114202960LL);
  if ( !Pool2 )
    return 0LL;
  ResourceHintBySlot = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 104);
    if ( v13 )
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  if ( ResourceHintBySlot )
  {
    *(_OWORD *)((char *)ResourceHintBySlot + 68) = 0LL;
    *((_DWORD *)ResourceHintBySlot + 21) = 0;
    *(_OWORD *)(ResourceHintBySlot + 21) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 23) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 13) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 15) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 17) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 19) = 0LL;
    goto LABEL_8;
  }
  v14 = ExAllocatePool2(64LL, 264LL, 1114202960LL);
  ResourceHintBySlot = (__int64 *)v14;
  if ( !v14 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
    return 0LL;
  }
  PciInitializeResourceHint(v13, v14, a5);
LABEL_8:
  v15 = v8 << 8;
  v16 = v9;
  v17 = 0;
  v18 = v15 | v16;
  v35[0] = 0;
  v33 = 0;
  v34 = 0;
  if ( a2 )
  {
    v19 = *(_BYTE *)(a2 + 124);
    *(_BYTE *)(Pool2 + 124) = v19;
    if ( !v19 && !PciIsUnconfiguredBridge(a1, v18, a5) )
    {
      v17 = 1;
      PciReadBusNumsRaw(a1, v18, a5, v35, &v33, &v34);
      *(_BYTE *)(Pool2 + 62) = a4;
      *(_DWORD *)(Pool2 + 68) = v18;
      v20 = v33;
      *(_BYTE *)(Pool2 + 63) = v33;
      *(_DWORD *)(Pool2 + 72) = v15 | v20;
      *(_BYTE *)(Pool2 + 64) = v34;
    }
  }
  else
  {
    v17 = 1;
  }
  v21 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v18, a5, 16, v31, v32);
    *(_DWORD *)(Pool2 + 128) = CapOffsetRaw;
    v23 = CapOffsetRaw;
    if ( CapOffsetRaw )
    {
      PciReadExpressDeviceTypeRaw(a1, v18, a5, CapOffsetRaw, (int *)(Pool2 + 92));
      v23 = *(_DWORD *)(Pool2 + 128);
    }
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v18, a5, v23);
    v25 = *(_DWORD *)(Pool2 + 128);
    *(_BYTE *)(Pool2 + 132) = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v18, a5, v25);
    *(_BYTE *)(Pool2 + 133) = IsDeviceHotplugCapableRaw;
    *((_BYTE *)ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *(_DWORD *)(Pool2 + 128) && *(_DWORD *)(Pool2 + 92) == 5 )
      *((_BYTE *)ResourceHintBySlot + 70) = 1;
    *(_BYTE *)(Pool2 + 135) = PciIsDeviceThunderboltRaw(a1, v18, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v18, a5);
    v21 = 0;
    *(_BYTE *)(Pool2 + 136) = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *(_QWORD *)(Pool2 + 40) = a2;
    if ( v17 )
    {
      v28 = *(_BYTE *)(Pool2 + 63);
    }
    else
    {
      v30 = *(unsigned __int8 *)(a2 + 63);
      *(_BYTE *)(Pool2 + 62) = v30;
      *(_DWORD *)(Pool2 + 68) = v15 | v30;
      v28 = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
      *(_BYTE *)(Pool2 + 63) = v28;
      *(_DWORD *)(Pool2 + 72) = v15 | v28;
      *(_BYTE *)(Pool2 + 64) = *(_BYTE *)(a2 + 77);
    }
    *(_BYTE *)(Pool2 + 76) = v28 + 1;
    *(_BYTE *)(Pool2 + 77) = *(_BYTE *)(a2 + 77);
  }
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_DWORD *)(Pool2 + 56) &= 0xFFFFFF00;
  *(_DWORD *)(Pool2 + 52) = a5;
  *(_WORD *)(Pool2 + 60) = a3;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
  *(_BYTE *)(Pool2 + 112) = v21;
  *(_WORD *)(Pool2 + 96) = 256;
  *(_BYTE *)(Pool2 + 88) = 1;
  *(_BYTE *)(Pool2 + 98) = 0;
  *(_QWORD *)(Pool2 + 104) = ResourceHintBySlot;
  *(_BYTE *)(Pool2 + 113) = v17;
  *(_BYTE *)(Pool2 + 48) = 1;
  if ( !v17 )
  {
    LOBYTE(v32) = *(_BYTE *)(Pool2 + 64);
    LOBYTE(v31) = *(_BYTE *)(Pool2 + 63);
    PciWriteBusNumsRaw(a1, v18, *(_DWORD *)(Pool2 + 52), *(_BYTE *)(Pool2 + 62), v31, v32);
  }
  return Pool2;
}
