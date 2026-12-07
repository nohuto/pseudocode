/*
 * XREFs of _CClassicWindowManager::_EnsureMonitorManager_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CClassicWindowManager::_EnsureMonitorManager_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 56));
  }
}
