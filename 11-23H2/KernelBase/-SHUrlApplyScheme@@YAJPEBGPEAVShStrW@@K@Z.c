/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C
 * Callers:
 *     UrlApplySchemeA @ 0x18005B190 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x18005C5A0 (UrlApplySchemeW.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180023468 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18005BA84 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18005C6E0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A9FD8 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(unsigned __int16 *a1, unsigned __int16 **a2, int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 *DosPath; // rax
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
