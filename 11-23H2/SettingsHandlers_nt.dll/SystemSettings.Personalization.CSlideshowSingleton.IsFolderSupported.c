/*
 * XREFs of ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z
 */

// attributes: thunk
bool __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(this, a2, a3);
}
