/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18003D894
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18003C714 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x18003DAC8 (-IsSafe@@YAHGG@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18003E014 (-IsAsciiCharW@@YAHG@Z.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        WCHAR *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  WCHAR *v9; // rsi
  WCHAR v10; // r8
  unsigned __int16 v11; // r9
  const wchar_t *v12; // r10
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r11
  WCHAR v15; // cx
  unsigned int v16; // eax
  CHAR *v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // ecx
  WCHAR v20[2]; // [rsp+40h] [rbp-58h] BYREF
  WCHAR WideCharStr[4]; // [rsp+44h] [rbp-54h] BYREF
  CHAR MultiByteStr[12]; // [rsp+4Ch] [rbp-4Ch] BYREF

  v6 = a4;
  v9 = a1;
  if ( a4 )
  {
    v10 = *a1;
    if ( *a1 )
    {
      v11 = 37;
      v12 = L"0123456789ABCDEF";
      while ( v6 > 1 )
      {
        v20[0] = v10;
        if ( (a2 & 0x40000) == 0 || (unsigned int)IsAsciiCharW(v10) )
        {
          if ( (a2 & 0x80000) != 0 && (unsigned int)IsAsciiCharW(v10) && !(unsigned int)IsSafe(v13, 0x11u)
            || v10 <= 0xFFu && !(unsigned int)IsSafe(v10, 9u)
            || (a2 & 0x1000) != 0 && v10 == v11 )
          {
            if ( v6 < 4 )
              break;
            *a3 = v11;
            a3[1] = v12[((unsigned __int64)v10 >> 4) & 0xF];
            a3[2] = v12[v10 & 0xF];
            a3 += 3;
            v6 -= 3;
          }
          else
          {
            *a3++ = v10;
            --v6;
          }
        }
        else
        {
          if ( (unsigned __int16)(v10 + 10240) > v14 || (v15 = v9[1], (unsigned __int16)(v15 + 9216) > v14) )
          {
            v16 = WideCharToMultiByte(0xFDE9u, 0, v20, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[0] = v10;
            WideCharStr[1] = v15;
            WideCharStr[2] = 0;
            v16 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v9;
          }
          if ( v6 < v16 + 2 * v16 + 1 )
            break;
          v12 = L"0123456789ABCDEF";
          v11 = 37;
          if ( v16 )
          {
            v17 = MultiByteStr;
            v18 = v16;
            do
            {
              v19 = (unsigned __int8)*v17;
              v6 -= 3;
              *a3 = 37;
              ++v17;
              a3[1] = a0123456789abcd_1[(unsigned __int64)v19 >> 4];
              a3[2] = a0123456789abcd_1[v19 & 0xF];
              a3 += 3;
              --v18;
            }
            while ( v18 );
          }
        }
        v10 = *++v9;
        if ( !*v9 )
          break;
      }
    }
    *a3++ = 0;
    --v6;
  }
  *a5 = a3;
  *a6 = v6;
}
