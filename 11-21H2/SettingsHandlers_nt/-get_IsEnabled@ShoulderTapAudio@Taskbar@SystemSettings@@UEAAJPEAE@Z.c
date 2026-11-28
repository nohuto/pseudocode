/*
 * XREFs of ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801909C0
 * Callers:
 *     <none>
 * Callees:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180012218 (IsPolicyManager_GetPolicyIntPresent.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18019148C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180191974 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::ShoulderTapAudio::get_IsEnabled(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  unsigned __int8 v4; // bl
  int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    || IsOS(0x1Du)
    || (v6 = 0, IsPolicyManager_GetPolicyIntPresent())
    && (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v6) >= 0
    && v6
    || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v3)
    || (v4 = 1,
        !SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
           (LPCSTR)L"ShoulderTap")) )
  {
    v4 = 0;
  }
  *a2 = v4;
  return 0LL;
}
