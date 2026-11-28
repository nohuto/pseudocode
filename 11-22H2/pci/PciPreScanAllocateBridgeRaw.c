/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C005A824
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 *     PciPreScanBus @ 0x1C005A5CC (PciPreScanBus.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000A190 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C001B2DC (PciIsDeviceFpbRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C001B2FC (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C001B3B8 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C001B418 (PciIsDeviceThunderboltRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C001B4AC (PciIsUnconfiguredBridge.c)
 *     PciReadBusNumsRaw @ 0x1C001B504 (PciReadBusNumsRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C001B58C (PciReadExpressDeviceTypeRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C001B648 (PciWriteBusNumsRaw.c)
 *     PciInitializeResourceHint @ 0x1C005A988 (PciInitializeResourceHint.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  int v8; // r13d
  int v9; // r12d
  __int64 Pool2; // rdi
  __int64 ResourceHintBySlot; // rsi
  __int64 v13; // r14
  __int64 v14; // rax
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
  unsigned __int8 v31; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v32; // [rsp+31h] [rbp-47h] BYREF
  unsigned __int8 v33[70]; // [rsp+32h] [rbp-46h] BYREF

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
    *(_OWORD *)(ResourceHintBySlot + 68) = 0LL;
    *(_QWORD *)(ResourceHintBySlot + 84) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 176) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 192) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 112) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 128) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 144) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 160) = 0LL;
    goto LABEL_7;
  }
  v14 = ExAllocatePool2(64LL, 272LL, 1114202960LL);
  ResourceHintBySlot = v14;
  if ( !v14 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
    return 0LL;
  }
  PciInitializeResourceHint(v13, v14, a5);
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
    *(_BYTE *)(Pool2 + 124) = v21;
    if ( !v21 && !PciIsUnconfiguredBridge(a1, v18, a5) )
    {
      v17 = 1;
      PciReadBusNumsRaw(a1, v18, a5, v33, &v31, &v32);
      *(_BYTE *)(Pool2 + 62) = a4;
      *(_DWORD *)(Pool2 + 68) = v18;
      v22 = v31;
      *(_BYTE *)(Pool2 + 63) = v31;
      *(_DWORD *)(Pool2 + 72) = v15 | v22;
      *(_BYTE *)(Pool2 + 64) = v32;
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
    *(_DWORD *)(Pool2 + 128) = CapOffsetRaw;
    if ( CapOffsetRaw )
      PciReadExpressDeviceTypeRaw(a1, v18, a5, CapOffsetRaw, (int *)(Pool2 + 92));
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v18, a5, *(_DWORD *)(Pool2 + 128));
    v25 = *(_DWORD *)(Pool2 + 128);
    *(_BYTE *)(Pool2 + 132) = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v18, a5, v25);
    *(_BYTE *)(Pool2 + 133) = IsDeviceHotplugCapableRaw;
    *(_BYTE *)(ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *(_DWORD *)(Pool2 + 128) )
    {
      if ( *(_DWORD *)(Pool2 + 92) == 5 )
        IsDeviceHotplugCapableRaw = 1;
      *(_BYTE *)(ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    }
    *(_BYTE *)(Pool2 + 135) = PciIsDeviceThunderboltRaw(a1, v18, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v18, a5);
    v19 = 0;
    *(_BYTE *)(Pool2 + 136) = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *(_QWORD *)(Pool2 + 40) = a2;
    if ( !v17 )
    {
      v28 = *(unsigned __int8 *)(a2 + 63);
      *(_BYTE *)(Pool2 + 62) = v28;
      *(_DWORD *)(Pool2 + 68) = v15 | v28;
      LOBYTE(v28) = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
      *(_BYTE *)(Pool2 + 63) = v28;
      *(_DWORD *)(Pool2 + 72) = v15 | (unsigned __int8)v28;
      *(_BYTE *)(Pool2 + 64) = *(_BYTE *)(a2 + 77);
    }
    *(_BYTE *)(Pool2 + 76) = *(_BYTE *)(Pool2 + 63) + 1;
    *(_BYTE *)(Pool2 + 77) = *(_BYTE *)(a2 + 77);
  }
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_DWORD *)(Pool2 + 56) &= 0xFFFFFF00;
  *(_DWORD *)(Pool2 + 52) = a5;
  *(_WORD *)(Pool2 + 60) = a3;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
  *(_BYTE *)(Pool2 + 112) = v19;
  *(_WORD *)(Pool2 + 96) = 256;
  *(_BYTE *)(Pool2 + 88) = 1;
  *(_BYTE *)(Pool2 + 98) = 0;
  *(_QWORD *)(Pool2 + 104) = ResourceHintBySlot;
  *(_BYTE *)(Pool2 + 113) = v17;
  *(_BYTE *)(Pool2 + 48) = 1;
  if ( !v17 )
  {
    LOBYTE(v30) = *(_BYTE *)(Pool2 + 64);
    LOBYTE(v29) = *(_BYTE *)(Pool2 + 63);
    PciWriteBusNumsRaw(a1, v18, *(_DWORD *)(Pool2 + 52), *(_BYTE *)(Pool2 + 62), v29, v30);
  }
  return Pool2;
}
