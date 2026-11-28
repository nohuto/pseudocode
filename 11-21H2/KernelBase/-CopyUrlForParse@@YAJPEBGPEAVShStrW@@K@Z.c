/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18003D318 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005A88 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18003A930 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18006CD48 (-FindDosPath@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CopyUrlForParse(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  const WCHAR *DosPath; // rax
  int v7; // eax
  unsigned int v8; // ebx

  if ( a3 < 0 )
  {
    v7 = WininetCopyUrlForParse((struct ShStrW *)a2, lpString);
  }
  else
  {
    DosPath = FindDosPath(lpString);
    if ( DosPath )
    {
      v7 = SHUrlCreateFromPath(DosPath, a2, a3);
    }
    else
    {
      ShStrW::Reset((ShStrW *)a2);
      v7 = ShStrW::_SetStr((char **)a2, lpString);
    }
  }
  v8 = v7;
  if ( v7 >= 0 )
    TrimAndStripInsignificantWhite(a2[17]);
  return v8;
}
