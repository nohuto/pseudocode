/*
 * XREFs of ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180190CD0
 * Callers:
 *     <none>
 * Callees:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180012218 (IsPolicyManager_GetPolicyIntPresent.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18019148C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeople::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeople *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) && !IsOS(0x1Du) )
  {
    v5 = 0;
    if ( !IsPolicyManager_GetPolicyIntPresent()
      || (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v5) < 0
      || !v5 )
    {
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
