/*
 * XREFs of ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180621CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1806227D0 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 */

__int64 __fastcall CIncludeInLibrary::OnSetChanged(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 2 )
    CIncludeInLibrary::_AddItemsToPopup((CIncludeInLibrary *)(a1 - 8));
  return 0LL;
}
