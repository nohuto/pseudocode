/*
 * XREFs of ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Invoke(
        SystemSettings::Speech::VoicePackageSetting *this,
        HWND a2)
{
  char *v2; // rbx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 256;
  if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState((__int64)this, (__int64)this + 256, 5) )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(v4, (__int64)v2);
    if ( v5 < 0 )
    {
      v6 = 242LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802EDD88);
    SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
    return 0LL;
  }
  if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v4, (__int64)v2, 2) )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v8, (__int64)v2);
    if ( v5 < 0 )
    {
      v6 = 248LL;
      goto LABEL_4;
    }
    goto LABEL_8;
  }
  return 0LL;
}
