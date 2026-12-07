/*
 * XREFs of _ApplicationContainerActivationPolicy::QueryService_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall ApplicationContainerActivationPolicy::QueryService_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 32));
  }
}
