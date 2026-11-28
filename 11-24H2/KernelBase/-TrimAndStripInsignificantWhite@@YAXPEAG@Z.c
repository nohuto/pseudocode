/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180030180
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // rdx
  unsigned __int16 *v4; // r9
  unsigned __int16 *v5; // rcx

  v1 = *a1;
  v2 = a1;
  if ( *a1 )
  {
    v3 = a1;
    v4 = 0LL;
    while ( v1 <= 0x20u )
    {
      v1 = v2[1];
      ++v2;
      if ( !v1 )
        goto LABEL_8;
    }
    do
    {
      if ( ((v1 - 9) & 0xFFFA) != 0 || v1 == 14 )
      {
        if ( v1 <= 0x20u )
        {
          v5 = v3;
          if ( v4 )
            v5 = v4;
          v4 = v5;
        }
        else
        {
          v4 = 0LL;
        }
        *v3++ = v1;
      }
      v1 = v2[1];
      ++v2;
    }
    while ( v1 );
    if ( !v4 )
    {
LABEL_8:
      *v3 = 0;
      return;
    }
    *v4 = 0;
  }
}
