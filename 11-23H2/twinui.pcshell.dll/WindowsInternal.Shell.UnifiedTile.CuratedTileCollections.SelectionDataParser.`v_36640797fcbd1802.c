/*
 * XREFs of ??_ESelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_bstr_t::Data_t **__fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::`vector deleting destructor'(
        _bstr_t::Data_t **this,
        char a2)
{
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::~SelectionDataParser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
