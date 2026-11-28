/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x1801E3CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        size_t *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
           (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
           a2);
}
