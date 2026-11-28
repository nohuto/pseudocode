/*
 * XREFs of ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800CE2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800CD800 (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::AddVoicesSingleton *__fastcall SystemSettings::Speech::AddVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::Speech::AddVoicesSingleton *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
