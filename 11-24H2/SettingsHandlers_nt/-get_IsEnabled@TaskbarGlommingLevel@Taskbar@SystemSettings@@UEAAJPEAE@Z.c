/*
 * XREFs of ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180219200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180217860 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x180218090 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18021972C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        bool *a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v4; // rcx
  bool v5; // bl
  SystemSettings::Taskbar::TaskbarGlommingLevel *v6; // rcx

  v5 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) )
    {
      if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v4) )
        v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6);
    }
    else
    {
      v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v4);
    }
  }
  *a2 = v5;
  return 0LL;
}
