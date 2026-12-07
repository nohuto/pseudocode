/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(CControlPanelCategoryFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 5, a2) ? 0x8007000E : 0;
}
