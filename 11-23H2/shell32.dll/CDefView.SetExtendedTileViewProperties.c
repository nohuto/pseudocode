/*
 * XREFs of ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z
 */

__int64 __fastcall CDefView::SetExtendedTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  return CDefView::_SetTileViewProperties((CDefView *)((char *)this - 8), a2, &PKEY_PropList_ExtendedTileInfo, a3);
}
