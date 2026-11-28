/*
 * XREFs of ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x1801DCBC0
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180025B10 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016BCC0 (-get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C180 (-get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016CF70 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801BA388 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x1801DDBB4 (-value@-$optional@_N@std@@QEGAAAEA_NXZ.c)
 */

bool __fastcall SystemSettings::Personalization::IsVideoWallpaperSupported(SystemSettings::Personalization *this)
{
  if ( !byte_1804092C5 )
    unk_1804092C4 = 256;
  return *(_BYTE *)std::optional<bool>::value(&unk_1804092C4);
}
