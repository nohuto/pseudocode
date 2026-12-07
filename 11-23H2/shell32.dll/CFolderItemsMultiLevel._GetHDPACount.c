/*
 * XREFs of ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ
 * Callers:
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z
 * Callees:
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetHDPACount(CFolderItemsMultiLevel *this)
{
  unsigned int v1; // ebx
  struct _DPA *HDPA; // rax

  v1 = 0;
  HDPA = CFolderItemsMultiLevel::_GetHDPA(this);
  if ( HDPA )
  {
    return *(unsigned int *)HDPA;
  }
  return v1;
}
