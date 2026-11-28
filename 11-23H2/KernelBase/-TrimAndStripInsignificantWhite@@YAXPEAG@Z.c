/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180023930
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800240AC (-IsInsignificantWhite@@YAHG@Z.c)
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r8
  unsigned __int16 *v2; // r11
  unsigned __int16 v3; // cx
  unsigned __int16 *v4; // r10
  unsigned __int16 v5; // cx
  __int64 v6; // r8
  unsigned __int16 *v7; // r9
  unsigned __int16 *v8; // rax

  v1 = a1;
  LOWORD(v2) = 0;
  v3 = *a1;
  if ( v3 )
  {
    v4 = v1;
    while ( v3 <= 0x20u )
    {
      v3 = *++v1;
      if ( !*v1 )
        goto LABEL_10;
    }
    do
    {
      if ( !(unsigned int)IsInsignificantWhite(v3) )
      {
        if ( v5 <= 0x20u )
        {
          v8 = v4;
          if ( v7 )
            v8 = v7;
          v7 = v8;
        }
        else
        {
          v7 = v2;
        }
        *v4++ = v5;
      }
      v3 = *(_WORD *)(v6 + 2);
    }
    while ( v3 );
    if ( !v7 )
    {
LABEL_10:
      *v4 = (unsigned __int16)v2;
      return;
    }
    *v7 = (unsigned __int16)v2;
  }
}
