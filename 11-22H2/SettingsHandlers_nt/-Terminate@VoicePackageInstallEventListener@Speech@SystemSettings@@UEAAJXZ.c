/*
 * XREFs of ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800D4100
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyVoiceInstallComplete@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800CDA10 (-NotifyVoiceInstallComplete@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@GU.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Terminate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this)
{
  char *v1; // rsi
  char *i; // rdi
  __int64 result; // rax

  v1 = (char *)*((_QWORD *)this + 4);
  for ( i = (char *)*((_QWORD *)this + 3); i != v1; i += 32 )
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallComplete((__int64)this, i, *((_DWORD *)this + 5));
  result = 0LL;
  *((_BYTE *)this + 16) = 0;
  return result;
}
