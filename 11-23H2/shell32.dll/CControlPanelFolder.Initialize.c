/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rbx

  v2 = (struct _ITEMIDLIST_RELATIVE **)(this + 8);
  CoTaskMemFree(this[8]);
  *v2 = 0LL;
  return SHILClone(a2, v2);
}
