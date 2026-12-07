/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 11, a2) ? 0x8007000E : 0;
}
