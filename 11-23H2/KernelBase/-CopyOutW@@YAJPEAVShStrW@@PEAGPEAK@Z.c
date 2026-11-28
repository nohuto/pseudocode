/*
 * XREFs of ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180021C24
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18001E454 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     UrlCreateFromPathW @ 0x18005B2F0 (UrlCreateFromPathW.c)
 *     PathCreateFromUrlW @ 0x18005BBF0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x18005C070 (UrlUnescapeW.c)
 *     UrlApplySchemeW @ 0x18005C5A0 (UrlApplySchemeW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutW(struct ShStrW *a1, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // r11
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  __int64 result; // rax

  v3 = *((_QWORD *)a1 + 17);
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(v3 + 2 * v5) );
  if ( *a3 > (unsigned int)v5 && a2 )
  {
    v7 = *a3;
    if ( *a3 )
    {
      if ( v7 > 0x7FFFFFFF )
      {
        *a2 = 0;
      }
      else
      {
        v8 = 2147483646 - v7;
        v9 = v3 - (_QWORD)a2;
        do
        {
          if ( !(v8 + v7) )
            break;
          v10 = *(unsigned __int16 *)((char *)a2 + v9);
          if ( !v10 )
            break;
          *a2++ = v10;
          --v7;
        }
        while ( v7 );
        v11 = a2 - 1;
        if ( v7 )
          v11 = a2;
        *v11 = 0;
      }
    }
  }
  else
  {
    v4 = -2147467261;
  }
  result = v4;
  *a3 = v5 + (v4 >> 31);
  return result;
}
