/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180316E94
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1803167C4 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x180316AC4 (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A60CC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A6B4C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSupportedImageFormatForExtractingIcons(const unsigned __int16 *a1)
{
  int v1; // ebx
  const WCHAR *ExtensionW; // rsi
  LPCWCH *i; // rdi

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  for ( i = (LPCWCH *)`IsSupportedImageFormatForExtractingIcons'::`2'::c_allowedImageTypes;
        CompareStringOrdinal(ExtensionW, -1, *i, -1, 1) != 2;
        ++i )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0;
  }
  return 1;
}
