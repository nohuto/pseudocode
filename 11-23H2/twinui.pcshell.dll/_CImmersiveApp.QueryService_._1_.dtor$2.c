/*
 * XREFs of _CImmersiveApp::QueryService_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall CImmersiveApp::QueryService_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 32));
  }
}
