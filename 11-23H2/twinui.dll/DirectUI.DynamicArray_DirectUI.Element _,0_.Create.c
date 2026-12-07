/*
 * XREFs of ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 */

__int64 __fastcall DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int **a3)
{
  unsigned int *v5; // rsi
  unsigned int *v6; // rax
  unsigned int *v7; // rbx
  int v8; // edi
  void *v9; // rdx
  unsigned int v10; // eax
  DirectUI *v11; // rcx
  __int64 result; // rax

  v5 = 0LL;
  v6 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           v6,
           0,
           a2);
    if ( v8 >= 0 )
    {
      v5 = v7;
      v8 = 0;
    }
    else
    {
      v10 = *v7;
      if ( (*v7 & 0x10000000) != 0 )
      {
        v11 = (DirectUI *)*((_QWORD *)v7 + 1);
        if ( v11 )
        {
          DirectUI::HFree(v11, v9);
          v10 = *v7;
          *((_QWORD *)v7 + 1) = 0LL;
        }
        v7[4] = 0;
      }
      *v7 = v10 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v7, v9);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  result = (unsigned int)v8;
  if ( v8 < 0 )
  {
    v5 = 0LL;
  }
  *a3 = v5;
  return result;
}
