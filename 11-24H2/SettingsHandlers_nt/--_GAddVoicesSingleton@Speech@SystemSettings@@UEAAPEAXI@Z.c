/*
 * XREFs of ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180126930
 * Callers:
 *     <none>
 * Callees:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x18003297C (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
