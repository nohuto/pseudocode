/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 *     memmove_0
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  int IndexOf; // eax
  _QWORD *v11; // r9
  __int64 v12; // rdi
  unsigned int v13; // edx
  _QWORD *v14; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    v8 = StrToID((__int64)L"PreviewEditMetadata");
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
          {
            v11 = (_QWORD *)*v11;
          }
          memmove_0(&v11[IndexOf], &v11[IndexOf + 1], 8LL * ((*a3 & 0xFFFFFFFu) - IndexOf - 1));
        }
        *a3 ^= (*a3 ^ (*a3 - 1)) & 0xFFFFFFF;
      }
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *a3 & 0xFFFFFFF;
      if ( a4 <= v13 )
      {
        v13 = a4 - 1;
      }
      if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                  (__int64)a3,
                  v13,
                  &v14) >= 0 )
      {
        *v14 = v12;
      }
    }
  }
}
