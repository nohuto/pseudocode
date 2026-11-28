/*
 * XREFs of GetCurrentConsoleFontEx @ 0x1800BF4A0
 * Callers:
 *     GetCurrentConsoleFont @ 0x18015C520 (GetCurrentConsoleFont.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800BFAC0 (RtlStringCchCopyW.c)
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  bool v3; // di
  NTSTATUS v6; // eax
  ULONG v7; // ecx
  _BYTE v9[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v10; // [rsp+2Ch] [rbp-5Ch]
  COORD v11; // [rsp+30h] [rbp-58h]
  UINT v12; // [rsp+34h] [rbp-54h]
  UINT v13; // [rsp+38h] [rbp-50h]
  _BYTE v14[68]; // [rsp+3Ch] [rbp-4Ch] BYREF

  v3 = bMaximumWindow;
  memset_0(v9, 0, 0x60uLL);
  if ( lpConsoleCurrentFontEx->cbSize != 84 )
  {
    v7 = 87;
    goto LABEL_4;
  }
  v9[8] = v3;
  v6 = ConsoleCallServer(hConsoleOutput, v9, 50331652LL, 84LL);
  if ( v6 < 0 )
  {
    v7 = RtlNtStatusToDosError(v6);
LABEL_4:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  lpConsoleCurrentFontEx->dwFontSize = v11;
  lpConsoleCurrentFontEx->nFont = v10;
  lpConsoleCurrentFontEx->FontFamily = v12;
  lpConsoleCurrentFontEx->FontWeight = v13;
  RtlStringCchCopyW(lpConsoleCurrentFontEx->FaceName, 32LL, v14);
  return 1;
}
