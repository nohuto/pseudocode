/*
 * XREFs of ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x180182420
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801325B0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(__int64 a1, __int64 a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
           a1 + 8,
           a2,
           a1 & -(__int64)(a1 != 168));
}
