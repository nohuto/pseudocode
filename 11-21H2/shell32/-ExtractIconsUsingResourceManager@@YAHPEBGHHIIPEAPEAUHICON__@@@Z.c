/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18000FF10
 * Callers:
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802BF220 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18000FFA0 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180118510 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ExtractIconsUsingResourceManager(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        HICON *a6)
{
  unsigned int v8; // ebx
  bool v9; // cl

  v8 = 0;
  memset_0(a6, 0, 8LL * a5);
  if ( IsSupportedImageFormatForExtractingIcons(a1) )
  {
    v9 = 0;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  if ( !(unsigned int)ResourceManagerQueueIsResourceReference(a1) )
  {
    v9 = 1;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  return v8;
}
