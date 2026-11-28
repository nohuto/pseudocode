/*
 * XREFs of ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BD250
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x1801BC030 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801BDC0C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801BDEBC (-IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        bool *a2)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel *v4; // rcx
  bool v5; // bl

  v5 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && (!*(_BYTE *)(*((_QWORD *)this + 11) + 24LL)
     || SystemSettings::Taskbar::TaskbarSettingsSingleton::IsMultimonTaskbarEnabled(v4)) )
  {
    v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v4);
  }
  *a2 = v5;
  return 0LL;
}
