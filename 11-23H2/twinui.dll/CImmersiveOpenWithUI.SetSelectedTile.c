/*
 * XREFs of ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 */

void __fastcall CImmersiveOpenWithUI::SetSelectedTile(CImmersiveOpenWithUI *this, struct DirectUI::Element *a2)
{
  char IsStoreTile; // bl
  char IsSearchWebTile; // al
  __int64 v6; // rdx
  __int64 v7; // rdx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Element *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  memset(v8, 0, 24);
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(a2);
  IsSearchWebTile = CImmersiveOpenWithUI::IsSearchWebTile(a2);
  if ( IsStoreTile || IsSearchWebTile )
  {
    v6 = 0LL;
  }
  else
  {
    LOBYTE(v6) = 1;
  }
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 32), v6);
  v9 = 0LL;
  if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 432,
              (unsigned __int8 *)&v10,
              &v9) < 0 )
  {
    if ( a2 != *((struct DirectUI::Element **)this + 31) )
    {
      *((_QWORD *)this + 30) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)this + 30) = a2;
  }
  LOBYTE(v7) = v9 != 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 33), v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
}
