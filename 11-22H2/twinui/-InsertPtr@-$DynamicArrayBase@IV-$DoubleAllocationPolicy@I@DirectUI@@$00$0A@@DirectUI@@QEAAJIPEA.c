/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18043AE5C
 * Callers:
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18043B004 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18043B8C0 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAI@Z @ 0x18043A9D4 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectU.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18043B3B0 (-SwitchToHeap@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
        _DWORD *a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int inserted; // ebx
  _DWORD *v9; // rsi
  void *Src; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
    return (unsigned int)-2147024362;
  if ( (*a1 & 0x10000000) != 0
    || v3 != 4
    || (inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
                     a1,
                     v7),
        inserted >= 0) )
  {
    if ( (*a1 & 0x10000000) != 0 )
    {
      inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::CHeapBuffer_InsertPtr(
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
      v9 = &a1[v4 + 2];
    }
    memmove_0(v9 + 1, v9, 4LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
    *a1 ^= (*a1 ^ v7) & 0xFFFFFFF;
    if ( (*a1 & 0x20000000) != 0 )
      *v9 = 0;
    *a3 = v9;
  }
  return (unsigned int)inserted;
}
