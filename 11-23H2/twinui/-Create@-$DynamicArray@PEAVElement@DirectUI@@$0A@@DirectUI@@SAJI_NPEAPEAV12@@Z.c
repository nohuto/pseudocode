/*
 * XREFs of ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180367A00
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x180369614 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18037751C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18043A7D4 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18043ACF8 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18043B4E0 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18043B760 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092E34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180100DD6 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802BE0A4 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

__int64 __fastcall DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
        __int64 a1,
        unsigned __int8 a2,
        DirectUI ***a3)
{
  DirectUI **v5; // rsi
  DirectUI **v6; // rax
  DirectUI **v7; // rbx
  int v8; // edi
  void *v9; // rdx
  int v10; // eax
  DirectUI *v11; // rcx
  __int64 result; // rax

  v5 = 0LL;
  v6 = (DirectUI **)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)v6,
           0,
           a2);
    if ( v8 >= 0 )
    {
      v5 = v7;
      v8 = 0;
    }
    else
    {
      v10 = *(_DWORD *)v7;
      if ( (*(_DWORD *)v7 & 0x10000000) != 0 )
      {
        v11 = v7[1];
        if ( v11 )
        {
          DirectUI::HFree(v11, v9);
          v10 = *(_DWORD *)v7;
          v7[1] = 0LL;
        }
        *((_DWORD *)v7 + 4) = 0;
      }
      *(_DWORD *)v7 = v10 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v7, v9);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  result = (unsigned int)v8;
  if ( v8 < 0 )
    v5 = 0LL;
  *a3 = v5;
  return result;
}
