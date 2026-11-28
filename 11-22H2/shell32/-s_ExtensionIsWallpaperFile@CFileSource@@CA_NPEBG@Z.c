/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x1801E1A02
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x1801E1ADC (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801493AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 */

bool __fastcall CFileSource::s_ExtensionIsWallpaperFile(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi
  unsigned __int64 j; // rdi

  v1 = 0;
  for ( i = 0LL; i < 20; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(lpString1, -1, off_1806E4B70[i], -1, 1) == 2;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    for ( j = 0LL; j < 1; ++j )
    {
      if ( v1 )
        break;
      v1 = CompareStringOrdinal(lpString1, -1, (&off_1806E4B60)[j], -1, 1) == 2;
    }
  }
  return v1;
}
