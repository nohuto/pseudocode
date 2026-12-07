/*
 * XREFs of ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     _anonymous_namespace_::LoadPreviewThumbnail
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::IsVideoThemeFile(const WCHAR *this, const unsigned __int16 *a2)
{
  LPWSTR ExtensionW; // rdi
  __int64 *i; // rbx

  if ( this )
  {
    if ( *this )
    {
      ExtensionW = PathFindExtensionW(this);
      if ( ExtensionW )
      {
        for ( i = (__int64 *)off_180315C70; i != (__int64 *)&unk_180315C98; ++i )
        {
          if ( !(unsigned int)_o__wcsicmp((__int64)ExtensionW, *i) )
          {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
