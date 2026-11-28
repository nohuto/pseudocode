/*
 * XREFs of ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027D470
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010BE00 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18027C1D0 (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280480 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180283AC8 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180284D18 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA?AW4AHTYPE@@XZ @ 0x1802864AC (-getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA-AW4AHTYPE@@XZ.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x18010D0C6 (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(_DWORD *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_QWORD *)(v5 + 16);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
