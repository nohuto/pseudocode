/*
 * XREFs of ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18005BA40
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18005A190 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Utf16FromUtf8(
        wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  unsigned __int8 v5; // cl
  int v8; // eax
  int v9; // edx
  char *v10; // rdi
  wchar_t v11; // r8
  int v12; // r11d
  unsigned int v13; // eax
  char v15; // bp
  char v16; // si
  wchar_t v17; // ax
  unsigned int v18; // ebp

  v5 = *a4;
  v8 = 0;
  if ( *a4 )
  {
    v9 = 0;
    do
    {
      v10 = a4;
      v11 = v5;
      ++a4;
      v12 = v8;
      if ( v5 > 0xBFu )
      {
        v15 = *a4;
        if ( (*a4 & 0xC0) == 0x80 )
        {
          if ( v5 <= 0xDFu )
          {
            v17 = ((v5 & 0x1F) << 6) | v15 & 0x3F;
            if ( (((v5 & 0x1F) << 6) | v15 & 0x3Fu) < 0x80 )
            {
              v17 = v5;
              a4 = v10;
            }
            v11 = v17;
            ++a4;
          }
          else
          {
            v16 = v10[2];
            if ( (v16 & 0xC0) == 0x80 )
            {
              if ( v5 > 0xEFu )
              {
                if ( (v10[3] & 0xC0) == 0x80 && v5 <= 0xF4u )
                {
                  v18 = (((v5 & 7) << 18) | v10[3] & 0x3F | ((v16 & 0x3F | ((v15 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v18 <= 0xFFFFF )
                  {
                    v12 = v9 + 2;
                    if ( v9 + 2 <= a2 )
                      *a1++ = (v18 >> 10) | 0xD800;
                    a4 = v10 + 4;
                    v11 = v18 & 0x3FF | 0xDC00;
                  }
                }
              }
              else if ( (((v5 & 0xF) << 12) | v16 & 0x3F | ((unsigned __int8)(v15 & 0x3F) << 6)) >= 0x800u )
              {
                v11 = ((v5 & 0xF) << 12) | v16 & 0x3F | ((v15 & 0x3F) << 6);
                a4 = v10 + 3;
              }
            }
          }
        }
      }
      v8 = v12 + 2;
      if ( v12 + 2 <= a2 )
        *a1++ = v11;
      v5 = *a4;
      v9 = v12 + 2;
    }
    while ( *a4 );
  }
  v13 = v8 + 2;
  if ( v13 <= a2 )
    *a1 = 0;
  *a3 = v13;
  return a2 < v13 ? 0x7A : 0;
}
