/*
 * XREFs of ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsLockScreenAllowed(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  return !SHWindowsPolicy(POLID_NoLockScreen, a2);
}
