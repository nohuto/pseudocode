/*
 * XREFs of ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     _anonymous_namespace_::LoadPreviewThumbnail
 * Callees:
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 */

bool __fastcall SystemSettings::Personalization::IsVideoWallpaperSupported(SystemSettings::Personalization *this)
{
  if ( !byte_1804092C5 )
  {
    unk_1804092C4 = 256;
  }
  return *(_BYTE *)std::optional<bool>::value((__int64)&unk_1804092C4);
}
