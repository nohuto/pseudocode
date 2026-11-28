/*
 * XREFs of SetCurrentConsoleFontEx @ 0x1801742E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  ULONG v3; // ecx
  UINT FontWeight; // eax
  __int64 v5; // r11
  NTSTATUS v6; // eax
  _BYTE v8[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD nFont; // [rsp+2Ch] [rbp-5Ch]
  COORD dwFontSize; // [rsp+30h] [rbp-58h]
  UINT FontFamily; // [rsp+34h] [rbp-54h]
  UINT v12; // [rsp+38h] [rbp-50h]
  _WORD v13[38]; // [rsp+3Ch] [rbp-4Ch] BYREF

  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    dwFontSize = lpConsoleCurrentFontEx->dwFontSize;
    nFont = lpConsoleCurrentFontEx->nFont;
    FontFamily = lpConsoleCurrentFontEx->FontFamily;
    FontWeight = lpConsoleCurrentFontEx->FontWeight;
    v8[8] = bMaximumWindow;
    v12 = FontWeight;
    sub_180007940(v13, 32LL, (__int64)lpConsoleCurrentFontEx->FaceName);
    v6 = sub_180043108(v5, (__int64)v8, 50331692LL, 84);
    if ( v6 >= 0 )
      return 1;
    v3 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v3 = 87;
  }
  RtlSetLastWin32Error(v3);
  return 0;
}
