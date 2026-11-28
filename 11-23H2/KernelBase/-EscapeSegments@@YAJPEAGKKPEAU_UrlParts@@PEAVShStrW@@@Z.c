/*
 * XREFs of ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180021310
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18005B5E0 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 * Callees:
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002195C (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180023618 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002427C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

__int64 __fastcall EscapeSegments(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        struct _UrlParts *a4,
        unsigned __int16 **a5)
{
  struct _UrlParts *v6; // rdi
  unsigned __int16 *v7; // r13
  int v8; // r12d
  int v9; // r15d
  int v10; // ebx
  unsigned __int16 *v11; // rsi
  unsigned int v12; // ebx
  unsigned __int16 *v14; // r15
  const unsigned __int16 *v15; // rsi
  unsigned int v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-Ch] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-8h] BYREF

  v6 = a4;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = FirstLiveSegment(a1, &v17, a2);
  if ( v11 )
  {
    do
    {
      if ( *v11 == 8 )
        break;
      if ( (unsigned int)GetEscapeStringSize(v11, a3, &v16) )
        v10 = 1;
      v9 += v16;
      v11 = NextLiveSegment(v11, &v17, a2);
    }
    while ( v11 );
    v6 = a4;
    v7 = a1;
  }
  v12 = v10 != 0 ? v9 : 0;
  if ( v12 )
  {
    v8 = ShStrW::SetSize((ShStrW *)a5, v12);
    if ( v8 >= 0 )
    {
      v14 = a5[17];
      *((_DWORD *)v6 + 10) = 0;
      v18 = v14;
      *((_QWORD *)v6 + 4) = v14;
      v16 = v12;
      v15 = FirstLiveSegment(v7, &v17, a2);
      if ( v15 )
      {
        while ( *v15 != 8 )
        {
          EscapeString(v15, a3, v14, v12, &v18, &v16);
          ++*((_DWORD *)v6 + 10);
          v15 = NextLiveSegment(v15, &v17, a2);
          if ( !v15 )
            break;
          v14 = v18;
          v12 = v16;
        }
      }
    }
  }
  else
  {
    *((_DWORD *)v6 + 10) = a2;
    *((_QWORD *)v6 + 4) = v7;
  }
  return (unsigned int)v8;
}
