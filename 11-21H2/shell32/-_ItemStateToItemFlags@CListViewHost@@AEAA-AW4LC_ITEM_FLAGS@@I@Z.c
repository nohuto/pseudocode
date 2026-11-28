/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800369B8
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003688C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1804AB520 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemStateToItemFlags(__int64 a1, __int16 a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  __int64 result; // rax

  v2 = (2 * (a2 & 1)) | 1;
  if ( (a2 & 2) == 0 )
    v2 = 2 * (a2 & 1);
  v3 = *(_DWORD *)(a1 + 1016);
  result = v2;
  if ( (v3 & 0xC040000) != 0 )
  {
    result = v2;
    if ( (a2 & 0xF000) != 0x2000 )
    {
      if ( (a2 & 0xF000) != 0x3000 )
        return result;
      if ( (v3 & 0x4000000) != 0 )
        return v2 | 0x10;
    }
    return v2 | 8;
  }
  return result;
}
