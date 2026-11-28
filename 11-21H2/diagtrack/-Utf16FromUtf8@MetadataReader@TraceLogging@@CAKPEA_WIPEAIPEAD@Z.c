/*
 * XREFs of ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18009F9A0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18009E080 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Utf16FromUtf8(
        wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  unsigned __int8 v4; // al
  int v8; // r10d
  int v9; // ecx
  char *v10; // rsi
  wchar_t v11; // dx
  char *v12; // rdi
  int v13; // r8d
  unsigned int v14; // r10d
  char v16; // r14
  char v17; // bp
  __int64 v18; // r9
  wchar_t v19; // ax
  wchar_t v20; // ax
  unsigned int v21; // esi

  v4 = *a4;
  v8 = 0;
  if ( *a4 )
  {
    v9 = 0;
    do
    {
      v10 = a4;
      v11 = v4;
      v12 = a4;
      v13 = v8;
      ++a4;
      if ( v4 > 0xBFu )
      {
        v16 = *a4;
        if ( (*a4 & 0xC0) == 0x80 )
        {
          if ( v4 <= 0xDFu )
          {
            v20 = ((v4 & 0x1F) << 6) | v16 & 0x3F;
            if ( (((v11 & 0x1F) << 6) | v16 & 0x3Fu) < 0x80 )
            {
              v20 = v11;
              a4 = v12;
            }
            v11 = v20;
            ++a4;
          }
          else
          {
            v17 = v12[2];
            if ( (v17 & 0xC0) == 0x80 )
            {
              if ( v4 > 0xEFu )
              {
                if ( (v12[3] & 0xC0) == 0x80 && v4 <= 0xF4u )
                {
                  v21 = (((v4 & 7) << 18) | v12[3] & 0x3F | ((v17 & 0x3F | ((v16 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v21 <= 0xFFFFF )
                  {
                    v13 = v9 + 2;
                    if ( v9 + 2 <= a2 )
                      *a1++ = (v21 >> 10) | 0xD800;
                    a4 = v12 + 4;
                    v11 = v21 & 0x3FF | 0xDC00;
                  }
                }
              }
              else
              {
                v18 = 3LL;
                v19 = ((v4 & 0xF) << 12) | v17 & 0x3F | ((v16 & 0x3F) << 6);
                if ( (((v11 & 0xF) << 12) | v17 & 0x3F | ((unsigned __int8)(v16 & 0x3F) << 6)) < 0x800u )
                {
                  v19 = v11;
                  v18 = 1LL;
                }
                v11 = v19;
                a4 = &v10[v18];
              }
            }
          }
        }
      }
      v8 = v13 + 2;
      if ( v13 + 2 <= a2 )
        *a1++ = v11;
      v4 = *a4;
      v9 = v13 + 2;
    }
    while ( *a4 );
  }
  v14 = v8 + 2;
  if ( v14 <= a2 )
    *a1 = 0;
  *a3 = v14;
  return a2 < v14 ? 0x7A : 0;
}
