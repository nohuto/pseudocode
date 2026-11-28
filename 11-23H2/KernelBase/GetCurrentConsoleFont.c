/*
 * XREFs of GetCurrentConsoleFont @ 0x18016C750
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentConsoleFontEx @ 0x1800B0790 (GetCurrentConsoleFontEx.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall GetCurrentConsoleFont(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFO lpConsoleCurrentFont)
{
  _CONSOLE_FONT_INFOEX ConsoleCurrentFontEx; // [rsp+20h] [rbp-78h] BYREF

  ConsoleCurrentFontEx.cbSize = 84;
  if ( !GetCurrentConsoleFontEx(hConsoleOutput, bMaximumWindow, &ConsoleCurrentFontEx) )
    return 0;
  lpConsoleCurrentFont->nFont = ConsoleCurrentFontEx.nFont;
  lpConsoleCurrentFont->dwFontSize = ConsoleCurrentFontEx.dwFontSize;
  return 1;
}
