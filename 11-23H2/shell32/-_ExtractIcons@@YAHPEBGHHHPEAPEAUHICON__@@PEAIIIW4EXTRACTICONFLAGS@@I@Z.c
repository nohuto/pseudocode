/*
 * XREFs of ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180030EC0
 * Callers:
 *     SHDefExtractIconW @ 0x180030D40 (SHDefExtractIconW.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x18008F878 (SHPrivateExtractIcons.c)
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1803167C4 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _ExtractIcons(
        const WCHAR *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        HICON *phicon,
        __int64 a6,
        UINT a7,
        UINT a8,
        __int64 a9,
        char a10)
{
  __int64 result; // rax
  int v13; // edx
  unsigned int v14; // r9d

  if ( (a10 & 8) == 0 )
    return SHPrivateExtractIcons(a1, phicon, 0LL, a7, a8, 1);
  result = SHPrivateExtractIcons(a1, phicon, 0LL, a7, a8, 1);
  if ( (int)result <= 0 )
    return ExtractIconsUsingResourceManager(a1, v13, a3, v14, a7, phicon);
  return result;
}
