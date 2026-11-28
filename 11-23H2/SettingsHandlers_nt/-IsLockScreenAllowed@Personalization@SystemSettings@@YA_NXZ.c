/*
 * XREFs of ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18018AAF8
 * Callers:
 *     ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127080 (-get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012EEB0 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801356F0 (-get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135760 (-get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801357C0 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135840 (-get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18018A934 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsLockScreenAllowed(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  return !SHWindowsPolicy(POLID_NoLockScreen, a2);
}
