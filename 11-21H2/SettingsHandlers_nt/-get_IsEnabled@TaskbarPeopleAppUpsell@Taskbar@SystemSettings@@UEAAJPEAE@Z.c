/*
 * XREFs of ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180190930
 * Callers:
 *     <none>
 * Callees:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180012218 (IsPolicyManager_GetPolicyIntPresent.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18019148C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180191974 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) && !IsOS(0x1Du) )
  {
    v6 = 0;
    if ( (!IsPolicyManager_GetPolicyIntPresent()
       || (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v6) < 0
       || !v6)
      && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v4) )
    {
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
