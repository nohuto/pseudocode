/*
 * XREFs of _VoiceAssistantPositioner::OnShellTrackedWindowPosChanged_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompareToItemData@@QEAA@XZ
 */

void __fastcall VoiceAssistantPositioner::OnShellTrackedWindowPosChanged_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    CompareToItemData::~CompareToItemData((__int64 *)(a2 + 32));
  }
}
