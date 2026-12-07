/*
 * XREFs of _ApplicationContainerActivationPolicy::OnCreating_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall ApplicationContainerActivationPolicy::OnCreating_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 64));
  }
}
