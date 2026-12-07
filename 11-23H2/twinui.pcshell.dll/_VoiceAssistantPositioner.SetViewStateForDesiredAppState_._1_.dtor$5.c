/*
 * XREFs of _VoiceAssistantPositioner::SetViewStateForDesiredAppState_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall VoiceAssistantPositioner::SetViewStateForDesiredAppState_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 120));
  }
}
