/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x1805B1560
 * Callers:
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805B0D80 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805B14F0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805B158C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 */

HDPA __fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  HDPA result; // rax

  result = (HDPA)*((_QWORD *)this + 12);
  if ( !result )
  {
    result = DPA_Create(0);
    *((_QWORD *)this + 12) = result;
  }
  return result;
}
