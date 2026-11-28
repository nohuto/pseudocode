/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006C9CC
 * Callers:
 *     UrlApplySchemeW @ 0x18006C920 (UrlApplySchemeW.c)
 *     UrlApplySchemeA @ 0x1800AF450 (UrlApplySchemeA.c)
 * Callees:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18006CD48 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18006CDA8 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CF80 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AF638 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(const unsigned __int16 *a1, unsigned __int16 **a2, int a3)
{
  unsigned int v6; // ebx
  const WCHAR *DosPath; // rax
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v6 = 1;
  if ( ((a3 & 8) != 0 || !FindSchemeW(a1, &v9, 0))
    && ((a3 & 2) == 0 || (v6 = UrlGuessScheme(a1, (struct ShStrW *)a2)) != 0) )
  {
    if ( (a3 & 4) != 0 )
    {
      DosPath = FindDosPath(a1);
      if ( DosPath && (int)SHUrlCreateFromPath(DosPath, a2, 0) >= 0 )
        return 0;
      if ( !v6 )
        return v6;
    }
    if ( (a3 & 1) != 0 || !a3 )
      return (unsigned int)UrlApplyDefaultScheme(a1, (struct ShStrW *)a2);
  }
  return v6;
}
