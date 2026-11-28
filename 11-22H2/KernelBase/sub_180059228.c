/*
 * XREFs of sub_180059228 @ 0x180059228
 * Callers:
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 *     UrlHashW @ 0x180136AD0 (UrlHashW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 */

__int64 __fastcall sub_180059228(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  signed int LastError; // eax

  v4 = 1;
  if ( a2 && *a2 )
  {
    v5 = WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
    if ( v5 )
    {
      v4 = sub_1800592F8(a1, (unsigned int)(v5 + 1));
      if ( v4 >= 0 )
      {
        v6 = WideCharToMultiByte(0, 0, a2, -1, *(LPSTR *)(a1 + 72), *(_DWORD *)(a1 + 80), 0LL, 0LL);
        if ( v6 )
        {
          v7 = *(_DWORD *)(a1 + 80);
          if ( v6 >= v7 )
            v6 = v7 - 1;
          *(_BYTE *)(v6 + *(_QWORD *)(a1 + 72)) = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
    else
    {
      return (unsigned int)sub_1800FBD5E();
    }
  }
  return (unsigned int)v4;
}
