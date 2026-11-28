/*
 * XREFs of ?Reset@CEnumCategoryGUID@@UEAAJXZ @ 0x1800E5390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::Reset(CEnumCategoryGUID *this)
{
  *((_DWORD *)this + 6) = 0;
  return 0LL;
}
