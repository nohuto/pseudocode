/*
 * XREFs of ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180099CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::Initialize(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  return SHILClone(a2, this + 5);
}
