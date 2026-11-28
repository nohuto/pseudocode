/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__ @ 0x180005B40
 * Callers:
 *     <none>
 * Callees:
 *     ??0CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180076DDC (--0CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__(
        SystemSettings::DataModel::CNarratorVoicesSingleton *a1)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::CNarratorVoicesSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__);
}
