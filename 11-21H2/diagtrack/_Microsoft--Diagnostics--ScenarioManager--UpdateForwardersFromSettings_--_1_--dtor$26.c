/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$26 @ 0x18032349C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801675E8 (--1-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KUTrig.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 84) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 84) &= ~2u;
    return std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::~vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>((__int64 *)(a2 + 912));
  }
  return result;
}
