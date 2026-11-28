/*
 * XREFs of ConsoleCallServer @ 0x180034C54
 * Callers:
 *     SetTEBLangID @ 0x180034854 (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x1800348A0 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180034950 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleMode @ 0x180034B50 (SetConsoleMode.c)
 *     SetConsoleCursorPosition @ 0x180082590 (SetConsoleCursorPosition.c)
 *     GetConsoleCP @ 0x180084990 (GetConsoleCP.c)
 *     GetConsoleWindow @ 0x1800855C0 (GetConsoleWindow.c)
 *     GetCurrentConsoleFontEx @ 0x180085C10 (GetCurrentConsoleFontEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180086920 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180086A30 (FlushConsoleInputBuffer.c)
 *     CreateConsoleScreenBuffer @ 0x1800B3F20 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800B40EC (FillConsoleOutput.c)
 *     SetConsoleCursorInfo @ 0x1800B4870 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800B48C0 (SetConsoleOutputCP.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800B4980 (SetConsoleActiveScreenBuffer.c)
 *     GetConsoleCursorInfo @ 0x1800B54A0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800B5500 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18013BE00 (GetConsoleAliasExesLengthInternal.c)
 *     SetLastConsoleEventActive @ 0x18013D960 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x18013D9A0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x18013DA30 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x18013DAA0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18013DB00 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x18013DC20 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18013DD00 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x18013DD94 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleCP @ 0x18013DE70 (SetConsoleCP.c)
 *     SetConsoleHistoryInfo @ 0x18013DF10 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18013DF90 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18013E090 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18013E0F0 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x18013E160 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180034C9C (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
