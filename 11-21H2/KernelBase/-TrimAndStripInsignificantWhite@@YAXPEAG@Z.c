/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18003A930
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 *v2; // r9
  unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // r8
  unsigned __int16 *v5; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 0LL;
    while ( v1 <= 0x20u )
    {
      v1 = *++a1;
      if ( !*a1 )
        goto LABEL_11;
    }
    v4 = *a1;
    do
    {
      if ( ((v4 - 9) & 0xFFFA) != 0 || v4 == 14 )
      {
        if ( v4 <= 0x20u )
        {
          v5 = v2;
          if ( v3 )
            v5 = v3;
          v3 = v5;
        }
        else
        {
          v3 = 0LL;
        }
        *v2++ = v4;
      }
      v4 = *++a1;
    }
    while ( *a1 );
    if ( !v3 )
    {
LABEL_11:
      *v2 = 0;
      return;
    }
    *v3 = 0;
  }
}
