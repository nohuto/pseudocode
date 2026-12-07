/*
 * XREFs of ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::RemoveFolder(
        unsigned __int64 this,
        struct IShellLibrary *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 40),
           a2,
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(this != 232)));
}
