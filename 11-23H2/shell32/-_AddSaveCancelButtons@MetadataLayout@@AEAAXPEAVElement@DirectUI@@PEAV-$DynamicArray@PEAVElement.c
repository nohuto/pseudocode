/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801D7500
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BBCD0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1801D741C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1804505B4 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, _DWORD *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int IndexOf; // eax
  _QWORD *v11; // r9
  __int64 v12; // rdi
  unsigned int v13; // edx
  _QWORD *v14; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  a3,
                  Descendent);
      if ( IndexOf != -1 )
      {
        if ( (*a3 & 0xFFFFFFF) - IndexOf != 1 )
        {
          v11 = a3 + 2;
          if ( (*a3 & 0x10000000) != 0 )
            v11 = (_QWORD *)*v11;
          memmove_0(&v11[IndexOf], &v11[IndexOf + 1], 8LL * ((*a3 & 0xFFFFFFFu) - IndexOf - 1));
        }
        *a3 ^= (*a3 ^ (*a3 - 1)) & 0xFFFFFFF;
      }
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *a3 & 0xFFFFFFF;
      if ( a4 <= v13 )
        v13 = a4 - 1;
      if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                  (__int64)a3,
                  v13,
                  &v14) >= 0 )
        *v14 = v12;
    }
  }
}
