/*
 * XREFs of GetConsoleScreenBufferInfo @ 0x180042EA0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleScreenBufferInfoEx @ 0x180042F00 (GetConsoleScreenBufferInfoEx.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfo(HANDLE hConsoleOutput, PCONSOLE_SCREEN_BUFFER_INFO lpConsoleScreenBufferInfo)
{
  BOOL result; // eax
  _CONSOLE_SCREEN_BUFFER_INFOEX ConsoleScreenBufferInfoEx; // [rsp+20h] [rbp-68h] BYREF

  ConsoleScreenBufferInfoEx.cbSize = 96;
  result = GetConsoleScreenBufferInfoEx(hConsoleOutput, &ConsoleScreenBufferInfoEx);
  if ( result )
  {
    lpConsoleScreenBufferInfo->dwSize = ConsoleScreenBufferInfoEx.dwSize;
    lpConsoleScreenBufferInfo->dwCursorPosition = ConsoleScreenBufferInfoEx.dwCursorPosition;
    lpConsoleScreenBufferInfo->wAttributes = ConsoleScreenBufferInfoEx.wAttributes;
    lpConsoleScreenBufferInfo->srWindow = ConsoleScreenBufferInfoEx.srWindow;
    lpConsoleScreenBufferInfo->dwMaximumWindowSize = ConsoleScreenBufferInfoEx.dwMaximumWindowSize;
  }
  return result;
}
