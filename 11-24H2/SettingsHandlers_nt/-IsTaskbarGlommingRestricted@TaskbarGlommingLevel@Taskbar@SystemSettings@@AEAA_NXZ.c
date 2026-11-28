/*
 * XREFs of ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x180218090
 * Callers:
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180217A10 (-GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180219200 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this)
{
  return SHRestricted(REST_NOTASKGROUPING) != 0;
}
