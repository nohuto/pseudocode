/*
 * XREFs of _CShellSnapComponent::PerformDelayedInitialization_::_1_::dtor$37
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CShellSnapComponent::PerformDelayedInitialization_::_1_::dtor_37(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 320) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 320) &= ~4u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 64));
  }
}
