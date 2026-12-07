/*
 * XREFs of ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        CHAR *a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v4; // rcx
  bool v5; // bl
  SystemSettings::Taskbar::TaskbarGlommingLevel *v6; // rcx

  v5 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) )
    {
      if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v4) )
      {
        v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6);
      }
    }
    else
    {
      v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v4);
    }
  }
  *a2 = v5;
  return 0LL;
}
