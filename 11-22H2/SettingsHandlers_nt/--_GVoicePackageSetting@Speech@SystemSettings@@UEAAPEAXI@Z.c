/*
 * XREFs of ??_GVoicePackageSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D43B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800D4314 (--1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::VoicePackageSetting *__fastcall SystemSettings::Speech::VoicePackageSetting::`scalar deleting destructor'(
        SystemSettings::Speech::VoicePackageSetting *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageSetting::~VoicePackageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
