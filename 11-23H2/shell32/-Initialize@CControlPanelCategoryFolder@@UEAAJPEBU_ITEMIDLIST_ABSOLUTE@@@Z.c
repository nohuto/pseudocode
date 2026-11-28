/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047C9C0
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800DF4B8 (Pidl_Set.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(CControlPanelCategoryFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 5, a2) ? 0x8007000E : 0;
}
