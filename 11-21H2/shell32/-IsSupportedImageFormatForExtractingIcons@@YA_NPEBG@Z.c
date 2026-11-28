/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180118510
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18000FF10 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x1802BE95C (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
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
  for ( i = (LPCWCH *)off_180631C70; CompareStringOrdinal(ExtensionW, -1, *i, -1, 1) != 2; ++i )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0;
  }
  return 1;
}
