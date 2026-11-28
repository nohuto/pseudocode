/*
 * XREFs of SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006520
 * Callers:
 *     <none>
 * Callees:
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800CC414 (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__(
        SystemSettings::Speech::AddVoicesSingleton *a1)
{
  SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__);
}
