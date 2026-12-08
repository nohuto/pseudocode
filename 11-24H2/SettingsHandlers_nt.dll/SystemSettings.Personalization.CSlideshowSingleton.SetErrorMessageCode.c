/*
 * XREFs of ?SetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetErrorMessageCode(__int64 a1, int a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
           a1 + 8,
           a2,
           (struct IShellLibrary *)(a1 & -(__int64)(a1 != 232)));
}
