/*
 * XREFs of ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x18012EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x18012788C (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x180127998 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Initiate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        struct IEnumCbsUpdate *a2,
        int *a3)
{
  char *v4; // rdi
  char *i; // rbx
  __int64 result; // rax

  *((_DWORD *)this + 5) = 0;
  v4 = (char *)*((_QWORD *)this + 4);
  for ( i = (char *)*((_QWORD *)this + 3); i != v4; i += 32 )
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged((__int64)this, i, 1);
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
  result = 0LL;
  *a3 = 1;
  return result;
}
