/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 */

int *__fastcall MetadataLayout::_GetLayoutList(__int64 a1, __int64 a2)
{
  int *v4; // rbx
  unsigned int v5; // edi
  void *v6; // rdx
  __int64 ChildFromLayoutIndex; // rsi
  int inserted; // eax
  int v9; // eax
  DirectUI *v10; // rcx
  __int64 *v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  if ( v4 )
  {
    v5 = 0;
    while ( v5 < (unsigned int)DirectUI::Layout::GetLayoutChildCount(a1, a2) )
    {
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v5, 0LL);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     (__int64)v4,
                     *v4 & 0xFFFFFFF,
                     &v12);
        if ( inserted >= 0 )
        {
          *v12 = ChildFromLayoutIndex;
        }
        ++v5;
        if ( inserted >= 0 )
        {
          continue;
        }
      }
      v9 = *v4;
      if ( (*v4 & 0x10000000) != 0 )
      {
        v10 = (DirectUI *)*((_QWORD *)v4 + 1);
        if ( v10 )
        {
          DirectUI::HFree(v10, v6);
          *((_QWORD *)v4 + 1) = 0LL;
          v9 = *v4;
        }
        v4[4] = 0;
      }
      *v4 = v9 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v4, v6);
      return 0LL;
    }
  }
  return v4;
}
