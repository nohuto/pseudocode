/*
 * XREFs of ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  int v7; // esi
  void *v8; // rdx
  DirectUI *v9; // rcx
  void *v10; // rdx

  *a3 = 0LL;
  v4 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v5 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v7 = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
         v4,
         0,
         1u);
  if ( v7 >= 0 )
  {
    *a3 = v5;
    return 0LL;
  }
  else
  {
    v8 = (void *)*v5;
    if ( ((unsigned int)v8 & 0x10000000) != 0 )
    {
      v9 = (DirectUI *)*((_QWORD *)v5 + 1);
      if ( v9 )
      {
        DirectUI::HFree(v9, v8);
        *((_QWORD *)v5 + 1) = 0LL;
        LODWORD(v8) = *v5;
      }
      v5[4] = 0;
    }
    v10 = (void *)((unsigned int)v8 & 0xE0000000);
    *v5 = (unsigned int)v10;
    DirectUI::HFree((DirectUI *)v5, v10);
    return (unsigned int)v7;
  }
}
