/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        size_t *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
           (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
           a2);
}
