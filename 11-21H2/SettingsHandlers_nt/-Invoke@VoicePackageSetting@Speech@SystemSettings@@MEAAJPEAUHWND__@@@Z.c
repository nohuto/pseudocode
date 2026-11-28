/*
 * XREFs of ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D6E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800CED54 (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF36C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFA6C (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Invoke(
        SystemSettings::Speech::VoicePackageSetting *this,
        HWND a2)
{
  char *v2; // rbx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 256;
  if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState((__int64)this, (char *)this + 256) == 5 )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(v4, (__int64)v2);
    if ( v5 < 0 )
    {
      v7 = 242LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AllowRemove", v6);
    SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
    return 0LL;
  }
  if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v4, v2) == 2 )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v9, (__int64)v2);
    if ( v5 < 0 )
    {
      v7 = 248LL;
      goto LABEL_4;
    }
    goto LABEL_8;
  }
  return 0LL;
}
