/*
 * XREFs of ??$Make@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@12@XZ
 * Callers:
 *     ?ParsePWSLayoutCollectionNode@PWSLayoutParser@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAV?$CCoSimpleArray@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@@@@Z
 *     ?ParseTaskbarLayoutNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@AEAUParsedTaskbarLayout@@@Z
 * Callees:
 *     ??0SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser **__fastcall Microsoft::WRL::Details::Make<WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser,>(
        WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser **a1)
{
  _bstr_t::Data_t **v2; // rax
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *v3; // rdi

  *a1 = 0LL;
  v2 = (_bstr_t::Data_t **)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::SelectionDataParser(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
