/*
 * XREFs of _CClassicWindowManager::HandleWindowReplaced_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CClassicWindowManager::HandleWindowReplaced_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 152));
  }
}
