/*
 * XREFs of ConsoleCallServer @ 0x1800BFE70
 * Callers:
 *     FillConsoleOutput @ 0x1800BF260 (FillConsoleOutput.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800BF344 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleCP @ 0x1800BF420 (SetConsoleCP.c)
 *     GetCurrentConsoleFontEx @ 0x1800BF4A0 (GetCurrentConsoleFontEx.c)
 *     GetLargestConsoleWindowSize @ 0x1800BF570 (GetLargestConsoleWindowSize.c)
 *     GetConsoleSelectionInfo @ 0x1800BF5F0 (GetConsoleSelectionInfo.c)
 *     SetConsoleOutputCP @ 0x1800BF670 (SetConsoleOutputCP.c)
 *     SetConsoleCursorInfo @ 0x1800BF6F0 (SetConsoleCursorInfo.c)
 *     GetConsoleCursorInfo @ 0x1800BF780 (GetConsoleCursorInfo.c)
 *     GetConsoleWindow @ 0x1800BF920 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800BF990 (GetConsoleCP.c)
 *     SetCurrentConsoleFontEx @ 0x1800BF9F0 (SetCurrentConsoleFontEx.c)
 *     SetConsoleCursorPosition @ 0x1800BFB30 (SetConsoleCursorPosition.c)
 *     SetConsoleMode @ 0x1800BFBC0 (SetConsoleMode.c)
 *     SetConsoleTextAttribute @ 0x1800BFC30 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800BFD40 (GetConsoleScreenBufferInfoEx.c)
 *     CreateConsoleScreenBuffer @ 0x180125570 (CreateConsoleScreenBuffer.c)
 *     GetConsoleDisplayMode @ 0x180126620 (GetConsoleDisplayMode.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18015B960 (GetConsoleAliasExesLengthInternal.c)
 *     SetLastConsoleEventActive @ 0x18015C2A0 (SetLastConsoleEventActive.c)
 *     FlushConsoleInputBuffer @ 0x18015C2E0 (FlushConsoleInputBuffer.c)
 *     GenerateConsoleCtrlEvent @ 0x18015C350 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleFontSize @ 0x18015C400 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18015C490 (GetConsoleHistoryInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18015C5B0 (GetNumberOfConsoleMouseButtons.c)
 *     SetConsoleActiveScreenBuffer @ 0x18015C660 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleDisplayMode @ 0x18015C6D0 (SetConsoleDisplayMode.c)
 *     SetConsoleHistoryInfo @ 0x18015C770 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18015C800 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18015C910 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18015C990 (SetConsoleWindowInfo.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServer(__int64 a1, _DWORD *a2, int a3, int a4)
{
  HANDLE ConsoleHandle; // rsi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-F8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-E8h] BYREF
  int v12; // [rsp+68h] [rbp-E0h]
  int v13; // [rsp+6Ch] [rbp-DCh]
  int v14; // [rsp+70h] [rbp-D8h]
  _DWORD *v15; // [rsp+78h] [rbp-D0h]
  int v16; // [rsp+80h] [rbp-C8h]
  _DWORD *v17; // [rsp+88h] [rbp-C0h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
    return -1073741816;
  v14 = a4 + 8;
  v17 = a2 + 2;
  *a2 = a3;
  v12 = 1;
  v13 = 1;
  a2[1] = a4;
  v15 = a2;
  v16 = a4;
  InputBuffer = a1;
  return NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
}
