/*
 * XREFs of ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x180431850
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1804326E0 (-GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x180433FE0 (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDefaultColumnState(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 10));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(this[19], a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
      CFSFolder_AdjustForSlowColumn(this[19], a2, a3);
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
