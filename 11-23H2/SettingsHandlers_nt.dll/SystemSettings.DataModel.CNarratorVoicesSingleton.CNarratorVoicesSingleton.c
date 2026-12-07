/*
 * XREFs of ??0CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::CNarratorVoicesSingleton(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)SystemSettings::DataModel::g_narratorVoicesSingleton);
  SystemSettings::DataModel::g_narratorVoicesSingleton[0] = &SystemSettings::DataModel::CNarratorVoicesSingleton::`vftable';
  qword_180385448 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&dword_180385450);
  return SystemSettings::DataModel::g_narratorVoicesSingleton;
}
