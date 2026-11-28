/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVCEndpointMonitor@@@Z @ 0x1803EFA5C
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180119CB8 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802BE670 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAPEAVCEndpointMonitor@@@Z @ 0x1803EF7B0 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCE.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::InsertPtr(
        _DWORD *a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int inserted; // ebx
  _QWORD *v9; // rsi
  void *Src; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
    return (unsigned int)-2147024362;
  if ( (*a1 & 0x10000000) != 0
    || v3 != 2
    || (inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
                     a1,
                     v7),
        inserted >= 0) )
  {
    if ( (*a1 & 0x10000000) != 0 )
    {
      inserted = DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::CHeapBuffer_InsertPtr(
                   (__int64)a1,
                   v4,
                   v7,
                   &Src);
      if ( inserted < 0 )
        return (unsigned int)inserted;
      v9 = Src;
    }
    else
    {
      inserted = 0;
      v9 = &a1[2 * v4 + 2];
    }
    memmove_0(v9 + 1, v9, 8LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
    *a1 ^= (*a1 ^ v7) & 0xFFFFFFF;
    if ( (*a1 & 0x20000000) != 0 )
      *v9 = 0LL;
    *a3 = v9;
  }
  return (unsigned int)inserted;
}
