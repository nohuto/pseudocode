/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180033A78
 * Callers:
 *     GetConsoleInput @ 0x1800339A4 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x180085308 (SetConsoleTitleInternal.c)
 *     WriteConsoleOutputString @ 0x1800B4190 (WriteConsoleOutputString.c)
 *     AddConsoleAliasInternal @ 0x18013BAE0 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18013BC80 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18013BD60 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18013BE80 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18013BFF0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18013C0B0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18013C180 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18013C250 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18013C504 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18013C660 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x18013D400 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x18013D4FC (WriteConsoleInputInternal.c)
 *     GetConsoleProcessList @ 0x18013DB80 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180034C9C (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
