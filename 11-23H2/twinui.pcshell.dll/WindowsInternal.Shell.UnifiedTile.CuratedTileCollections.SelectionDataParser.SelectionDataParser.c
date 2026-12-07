/*
 * XREFs of ??0SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEAA@XZ
 * Callers:
 *     ??$Make@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@12@XZ
 * Callees:
 *     ??4_bstr_t@@QEAAAEAV0@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *__fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::SelectionDataParser(
        _bstr_t::Data_t **this)
{
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *v1; // rax
  _bstr_t::Data_t **v2; // rbx
  _bstr_t::Data_t **v3; // rdi
  _bstr_t::Data_t **v4; // rsi
  _bstr_t::Data_t **v5; // r14
  _bstr_t::Data_t **v6; // r15
  _bstr_t::Data_t **v7; // rbp
  _bstr_t::Data_t **v8; // r12
  _bstr_t::Data_t **v9; // r13
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // rax
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rax

  v1 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)this;
  *((_DWORD *)this + 3) = 1;
  *this = (_bstr_t::Data_t *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ISelectionDataParser>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      0LL);
    v1 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)this;
  }
  *(_QWORD *)v1 = &WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::`vftable';
  v2 = (_bstr_t::Data_t **)((char *)v1 + 16);
  *((_QWORD *)v1 + 2) = 0LL;
  v3 = (_bstr_t::Data_t **)((char *)v1 + 24);
  *((_QWORD *)v1 + 3) = 0LL;
  v4 = (_bstr_t::Data_t **)((char *)v1 + 32);
  *((_QWORD *)v1 + 4) = 0LL;
  v5 = (_bstr_t::Data_t **)((char *)v1 + 40);
  *((_QWORD *)v1 + 5) = 0LL;
  v6 = (_bstr_t::Data_t **)((char *)v1 + 48);
  *((_QWORD *)v1 + 6) = 0LL;
  v7 = (_bstr_t::Data_t **)((char *)v1 + 56);
  *((_QWORD *)v1 + 7) = 0LL;
  v8 = (_bstr_t::Data_t **)((char *)v1 + 64);
  *((_QWORD *)v1 + 8) = 0LL;
  v9 = (_bstr_t::Data_t **)((char *)v1 + 72);
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  v10 = SysAllocString(L"GroupCellWidth");
  _bstr_t::operator=(v2, v10);
  v11 = SysAllocString(L"PreInstalledAppsEnabled");
  _bstr_t::operator=(v3, v11);
  v12 = SysAllocString(L"TargetedContentTilesEnabled");
  _bstr_t::operator=(v4, v12);
  v13 = SysAllocString(L"EducationModeEnabled");
  _bstr_t::operator=(v5, v13);
  v14 = SysAllocString(L"CommercialDevice");
  _bstr_t::operator=(v6, v14);
  v15 = SysAllocString(L"Region");
  _bstr_t::operator=(v7, v15);
  v16 = SysAllocString(L"DualSim");
  _bstr_t::operator=(v8, v16);
  v17 = SysAllocString(L"SKU");
  _bstr_t::operator=(v9, v17);
  v18 = SysAllocString(L"OfficeSKU");
  _bstr_t::operator=(this + 10, v18);
  return (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)this;
}
