/*
 * XREFs of ?SetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x1801E3C80
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801872D0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetErrorMessageCode(__int64 a1, int a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
           a1 + 8,
           a2,
           a1 & -(__int64)(a1 != 232));
}
