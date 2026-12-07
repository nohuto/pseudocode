/*
 * XREFs of ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 */

__int64 __fastcall CRecycleBinBase::GetItemCount(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, a2, 0LL);
}
