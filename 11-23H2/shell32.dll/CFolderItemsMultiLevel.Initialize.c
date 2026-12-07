/*
 * XREFs of ?Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 */

__int64 __fastcall CFolderItemsMultiLevel::Initialize(struct CFolder **this, const ITEMIDLIST *a2)
{
  return CFolder_Create2(0LL, a2, 0LL, this + 10);
}
