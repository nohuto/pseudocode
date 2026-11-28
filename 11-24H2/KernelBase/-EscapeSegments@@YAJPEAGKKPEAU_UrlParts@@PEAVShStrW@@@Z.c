/*
 * XREFs of ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031320
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7A0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030730 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800314B0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031730 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 */

signed int __fastcall EscapeSegments(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        struct _UrlParts *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v8; // rsi
  signed int result; // eax
  unsigned int v10; // ebx
  signed int v11; // r13d
  unsigned __int16 *v12; // r14
  unsigned int v13; // edi
  const WCHAR *v14; // rbx
  WCHAR v15; // cx
  int v16; // eax
  unsigned __int16 *v17; // rax
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-30h] BYREF

  v8 = a1;
  result = EscapeSegmentsGetNeededSize(a1, a2, a3);
  v10 = result;
  if ( result )
  {
    result = ShStrW::SetSize((ShStrW *)a5, result);
    v11 = result;
    if ( result >= 0 )
    {
      v12 = a5[17];
      v13 = 0;
      v20 = v12;
      v19 = v10;
      *((_QWORD *)a4 + 4) = v12;
      *((_DWORD *)a4 + 10) = 0;
      v18 = 0;
      if ( v8 )
      {
        if ( a2 )
        {
          if ( *v8 == 8 )
          {
            v17 = NextLiveSegment(v8, &v18, a2);
            v13 = v18;
            v8 = v17;
          }
          if ( v8 )
          {
LABEL_11:
            if ( *v8 != 8 )
            {
              EscapeString(v8, a3, v12, v10, &v20, &v19);
              ++*((_DWORD *)a4 + 10);
              v14 = v8;
              v15 = *v8;
              while ( 1 )
              {
                v16 = 0;
                if ( v15 != 8 )
                  goto LABEL_14;
                do
                {
                  ++v14;
                  ++v16;
                }
                while ( *v14 == 8 );
                if ( !v16 )
LABEL_14:
                  v16 = 1;
                v13 += v16;
                if ( v13 >= a2 )
                  break;
                v14 += lstrlenW(v14) + 1;
                if ( v14 )
                {
                  v15 = *v14;
                  if ( *v14 == 8 )
                    continue;
                }
                v8 = (unsigned __int16 *)v14;
                if ( !v14 )
                  return v11;
                v12 = v20;
                v10 = v19;
                goto LABEL_11;
              }
            }
          }
          return v11;
        }
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 10) = a2;
    *((_QWORD *)a4 + 4) = v8;
  }
  return result;
}
