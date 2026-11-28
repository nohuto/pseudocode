/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E1350
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800DF1D8 (Pidl_Set.c)
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 11, a2) ? 0x8007000E : 0;
}
