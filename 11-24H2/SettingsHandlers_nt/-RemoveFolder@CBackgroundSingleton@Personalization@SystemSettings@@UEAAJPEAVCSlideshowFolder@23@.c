/*
 * XREFs of ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801DE450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::RemoveFolder(
        unsigned __int64 this,
        struct SystemSettings::Personalization::CSlideshowFolder *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 40),
           a2,
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(this != 232)));
}
