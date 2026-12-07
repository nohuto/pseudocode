/*
 * XREFs of _CApplicationManager::ForgetApplicationsInPackage_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CApplicationManager::ForgetApplicationsInPackage_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 96));
  }
}
