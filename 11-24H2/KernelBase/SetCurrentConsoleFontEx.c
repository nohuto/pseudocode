/*
 * XREFs of SetCurrentConsoleFontEx @ 0x1800BF9F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchCopyW @ 0x1800BFAC0 (RtlStringCchCopyW.c)
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall SetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  bool v3; // di
  NTSTATUS v6; // eax
  ULONG v8; // ecx
  _BYTE v9[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD nFont; // [rsp+2Ch] [rbp-5Ch]
  COORD dwFontSize; // [rsp+30h] [rbp-58h]
  UINT FontFamily; // [rsp+34h] [rbp-54h]
  UINT FontWeight; // [rsp+38h] [rbp-50h]
  _BYTE v14[68]; // [rsp+3Ch] [rbp-4Ch] BYREF

  v3 = bMaximumWindow;
  memset_0(v9, 0, 0x60uLL);
  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    dwFontSize = lpConsoleCurrentFontEx->dwFontSize;
    nFont = lpConsoleCurrentFontEx->nFont;
    FontFamily = lpConsoleCurrentFontEx->FontFamily;
    FontWeight = lpConsoleCurrentFontEx->FontWeight;
    v9[8] = v3;
    RtlStringCchCopyW(v14, 32LL, lpConsoleCurrentFontEx->FaceName);
    v6 = ConsoleCallServer(hConsoleOutput, v9, 50331692LL, 84LL);
    if ( v6 >= 0 )
      return 1;
    v8 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v8 = 87;
  }
  RtlSetLastWin32Error(v8);
  return 0;
}
