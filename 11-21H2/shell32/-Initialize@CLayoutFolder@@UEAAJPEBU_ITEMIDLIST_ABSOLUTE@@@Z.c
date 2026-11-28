/*
 * XREFs of ?Initialize@CLayoutFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180367060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rbx

  v2 = (struct _ITEMIDLIST_RELATIVE **)(this + 9);
  CoTaskMemFree(this[9]);
  return SHILClone(a2, v2);
}
