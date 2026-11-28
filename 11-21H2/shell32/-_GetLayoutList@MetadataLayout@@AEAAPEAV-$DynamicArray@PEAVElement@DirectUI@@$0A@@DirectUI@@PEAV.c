/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x180175ACA
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805243F0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180524258 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

DirectUI **__fastcall MetadataLayout::_GetLayoutList(DirectUI::Layout *a1, struct DirectUI::Element *a2)
{
  DirectUI **v4; // rbx
  unsigned int v5; // edi
  void *v6; // rdx
  __int64 ChildFromLayoutIndex; // rsi
  int inserted; // eax
  int v9; // eax
  DirectUI *v10; // rcx
  __int64 *v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = (DirectUI **)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v4 )
  {
    v5 = 0;
    while ( v5 < DirectUI::Layout::GetLayoutChildCount(a1, a2) )
    {
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v5, 0LL);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v4,
                     *(_DWORD *)v4 & 0xFFFFFFF,
                     &v12);
        if ( inserted >= 0 )
          *v12 = ChildFromLayoutIndex;
        ++v5;
        if ( inserted >= 0 )
          continue;
      }
      v9 = *(_DWORD *)v4;
      if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
      {
        v10 = v4[1];
        if ( v10 )
        {
          DirectUI::HFree(v10, v6);
          v4[1] = 0LL;
          v9 = *(_DWORD *)v4;
        }
        *((_DWORD *)v4 + 4) = 0;
      }
      *(_DWORD *)v4 = v9 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v4, v6);
      return 0LL;
    }
  }
  return v4;
}
