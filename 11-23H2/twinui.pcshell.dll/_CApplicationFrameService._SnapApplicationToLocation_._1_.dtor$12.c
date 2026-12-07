/*
 * XREFs of _CApplicationFrameService::_SnapApplicationToLocation_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CApplicationFrameService::_SnapApplicationToLocation_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~8u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 48));
  }
}
