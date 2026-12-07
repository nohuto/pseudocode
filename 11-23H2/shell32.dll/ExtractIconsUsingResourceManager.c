/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z
 * Callers:
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z
 * Callees:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 *     memset_0
 */

__int64 __fastcall ExtractIconsUsingResourceManager(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        HICON *a6)
{
  unsigned int v8; // ebx
  char v9; // cl

  v8 = 0;
  memset_0(a6, 0, 8LL * a5);
  if ( IsSupportedImageFormatForExtractingIcons(a1) )
  {
    v9 = 0;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  if ( !(unsigned int)ResourceManagerQueueIsResourceReference((__int64)a1) )
  {
    v9 = 1;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  return v8;
}
