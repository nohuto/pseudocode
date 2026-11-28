/*
 * XREFs of GetCurrentConsoleFontEx @ 0x1800B08A0
 * Callers:
 *     GetCurrentConsoleFont @ 0x180173DA0 (GetCurrentConsoleFont.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall GetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  NTSTATUS v4; // eax
  ULONG v6; // ecx
  _BYTE v7[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v8; // [rsp+2Ch] [rbp-5Ch]
  COORD v9; // [rsp+30h] [rbp-58h]
  UINT v10; // [rsp+34h] [rbp-54h]
  UINT v11; // [rsp+38h] [rbp-50h]
  _BYTE v12[76]; // [rsp+3Ch] [rbp-4Ch] BYREF

  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    v7[8] = bMaximumWindow;
    v4 = sub_180043108((__int64)hConsoleOutput, (__int64)v7, 50331652LL, 84);
    if ( v4 >= 0 )
    {
      lpConsoleCurrentFontEx->dwFontSize = v9;
      lpConsoleCurrentFontEx->nFont = v8;
      lpConsoleCurrentFontEx->FontFamily = v10;
      lpConsoleCurrentFontEx->FontWeight = v11;
      sub_180007940(lpConsoleCurrentFontEx->FaceName, 32LL, (__int64)v12);
      return 1;
    }
    v6 = RtlNtStatusToDosError(v4);
  }
  else
  {
    v6 = 87;
  }
  RtlSetLastWin32Error(v6);
  return 0;
}
