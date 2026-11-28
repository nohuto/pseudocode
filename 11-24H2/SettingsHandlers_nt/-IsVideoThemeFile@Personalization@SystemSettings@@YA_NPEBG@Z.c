/*
 * XREFs of ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x18005D570
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180025B10 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x180027DA0 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016CF70 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801BA388 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::IsVideoThemeFile(const WCHAR *this, const unsigned __int16 *a2)
{
  LPWSTR ExtensionW; // rdi
  wchar_t **i; // rbx

  if ( this )
  {
    if ( *this )
    {
      ExtensionW = PathFindExtensionW(this);
      if ( ExtensionW )
      {
        for ( i = off_180315C70; i != (wchar_t **)&unk_180315C98; ++i )
        {
          if ( !(unsigned int)_o__wcsicmp(ExtensionW, *i) )
            return 1;
        }
      }
    }
  }
  return 0;
}
