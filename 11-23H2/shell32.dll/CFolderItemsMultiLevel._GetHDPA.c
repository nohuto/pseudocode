/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ
 * Callers:
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callees:
 *     DPA_Create
 */

struct _DPA *__fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  if ( !*((_QWORD *)this + 12) )
  {
    *((_QWORD *)this + 12) = DPA_Create(0);
  }
  return (struct _DPA *)*((_QWORD *)this + 12);
}
