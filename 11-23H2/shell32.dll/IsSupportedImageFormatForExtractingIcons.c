/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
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
  {
    return 0;
  }
  for ( i = (LPCWCH *)`IsSupportedImageFormatForExtractingIcons'::`2'::c_allowedImageTypes;
        CompareStringOrdinal(ExtensionW, -1, *i, -1, 1) != 2;
        ++i )
  {
    if ( (unsigned int)++v1 >= 4 )
    {
      return 0;
    }
  }
  return 1;
}
