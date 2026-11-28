/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180084BC4
 * Callers:
 *     GetConsoleTitleInternal @ 0x180084B34 (GetConsoleTitleInternal.c)
 *     WriteConsoleOutputString @ 0x1800AF6E0 (WriteConsoleOutputString.c)
 *     GetConsoleInput @ 0x1800AF7F4 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x1800B0688 (SetConsoleTitleInternal.c)
 *     AddConsoleAliasInternal @ 0x18016A6F0 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18016A890 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18016A970 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18016AA90 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18016AC00 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18016ACC0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18016AD90 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18016AE60 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18016B114 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18016B270 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x18016BEB0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x18016BFAC (WriteConsoleInputInternal.c)
 *     GetConsoleProcessList @ 0x18016C640 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180043040 (ConsoleCallServerGeneric.c)
 */

NTSTATUS __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        _DWORD *a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a1, a2, a3, a4, a5, a6, a7, a8);
}
