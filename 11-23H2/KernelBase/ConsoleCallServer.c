/*
 * XREFs of ConsoleCallServer @ 0x180042FF8
 * Callers:
 *     SetTEBLangID @ 0x180042D0C (SetTEBLangID.c)
 *     GetConsoleMode @ 0x180042E30 (GetConsoleMode.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180042F00 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleMode @ 0x180087BF0 (SetConsoleMode.c)
 *     GetConsoleWindow @ 0x180089690 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800AC720 (GetConsoleCP.c)
 *     SetConsoleTextAttribute @ 0x1800AE650 (SetConsoleTextAttribute.c)
 *     CreateConsoleScreenBuffer @ 0x1800AF3C0 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800AF58C (FillConsoleOutput.c)
 *     SetConsoleCursorInfo @ 0x1800AFA50 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800AFAA0 (SetConsoleOutputCP.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800AFB70 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCursorPosition @ 0x1800B05F0 (SetConsoleCursorPosition.c)
 *     GetCurrentConsoleFontEx @ 0x1800B0790 (GetCurrentConsoleFontEx.c)
 *     GetConsoleCursorInfo @ 0x1800B0850 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800B08B0 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18016AA10 (GetConsoleAliasExesLengthInternal.c)
 *     SetLastConsoleEventActive @ 0x18016C3C0 (SetLastConsoleEventActive.c)
 *     FlushConsoleInputBuffer @ 0x18016C400 (FlushConsoleInputBuffer.c)
 *     GenerateConsoleCtrlEvent @ 0x18016C460 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x18016C4F0 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x18016C560 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18016C5C0 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x18016C6E0 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleInputEvents @ 0x18016C7C0 (GetNumberOfConsoleInputEvents.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18016C830 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x18016C8C4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleCP @ 0x18016C9A0 (SetConsoleCP.c)
 *     SetConsoleHistoryInfo @ 0x18016CA40 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18016CAC0 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18016CBC0 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18016CC20 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x18016CC90 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180043040 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
