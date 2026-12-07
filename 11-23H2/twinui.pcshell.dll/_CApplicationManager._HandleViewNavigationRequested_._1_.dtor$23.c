/*
 * XREFs of _CApplicationManager::_HandleViewNavigationRequested_::_1_::dtor$23
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CApplicationManager::_HandleViewNavigationRequested_::_1_::dtor_23(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~8u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 56));
  }
}
