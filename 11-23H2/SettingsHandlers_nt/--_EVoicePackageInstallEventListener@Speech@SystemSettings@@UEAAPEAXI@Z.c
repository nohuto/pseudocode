/*
 * XREFs of ??_EVoicePackageInstallEventListener@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800CD1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ @ 0x1800CCA58 (--1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::VoicePackageInstallEventListener *__fastcall SystemSettings::Speech::VoicePackageInstallEventListener::`vector deleting destructor'(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageInstallEventListener::~VoicePackageInstallEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
