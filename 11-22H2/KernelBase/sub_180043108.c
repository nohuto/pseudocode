/*
 * XREFs of sub_180043108 @ 0x180043108
 * Callers:
 *     sub_180042E1C @ 0x180042E1C (sub_180042E1C.c)
 *     GetConsoleMode @ 0x180042F40 (GetConsoleMode.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180043010 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleMode @ 0x180087D00 (SetConsoleMode.c)
 *     GetConsoleWindow @ 0x1800897A0 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800AC830 (GetConsoleCP.c)
 *     SetConsoleTextAttribute @ 0x1800AE760 (SetConsoleTextAttribute.c)
 *     CreateConsoleScreenBuffer @ 0x1800AF4D0 (CreateConsoleScreenBuffer.c)
 *     sub_1800AF69C @ 0x1800AF69C (sub_1800AF69C.c)
 *     SetConsoleCursorInfo @ 0x1800AFB60 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800AFBB0 (SetConsoleOutputCP.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800AFC80 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCursorPosition @ 0x1800B0700 (SetConsoleCursorPosition.c)
 *     GetCurrentConsoleFontEx @ 0x1800B08A0 (GetCurrentConsoleFontEx.c)
 *     GetConsoleCursorInfo @ 0x1800B0960 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800B09C0 (GetLargestConsoleWindowSize.c)
 *     sub_180172060 @ 0x180172060 (sub_180172060.c)
 *     SetLastConsoleEventActive @ 0x180173A10 (SetLastConsoleEventActive.c)
 *     FlushConsoleInputBuffer @ 0x180173A50 (FlushConsoleInputBuffer.c)
 *     GenerateConsoleCtrlEvent @ 0x180173AB0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x180173B40 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x180173BB0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x180173C10 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x180173D30 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleInputEvents @ 0x180173E10 (GetNumberOfConsoleInputEvents.c)
 *     GetNumberOfConsoleMouseButtons @ 0x180173E80 (GetNumberOfConsoleMouseButtons.c)
 *     sub_180173F14 @ 0x180173F14 (sub_180173F14.c)
 *     SetConsoleCP @ 0x180173FF0 (SetConsoleCP.c)
 *     SetConsoleHistoryInfo @ 0x180174090 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x180174110 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x180174210 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x180174270 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1801742E0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     sub_180043150 @ 0x180043150 (sub_180043150.c)
 */

__int64 __fastcall sub_180043108(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return sub_180043150(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
