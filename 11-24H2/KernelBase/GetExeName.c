/*
 * XREFs of GetExeName @ 0x180121764
 * Callers:
 *     GetConsoleCommandHistoryLengthInternal @ 0x180121340 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x180121408 (SetConsoleNumberOfCommandsInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1801214E0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasesInternal @ 0x1801215CC (GetConsoleAliasesInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1801216BC (ExpungeConsoleCommandHistoryInternal.c)
 *     AddConsoleAliasInternal @ 0x18015B680 (AddConsoleAliasInternal.c)
 *     GetConsoleAliasInternal @ 0x18015B9F0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18015BB90 (GetConsoleAliasesLengthInternal.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetExeName(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      LOWORD(v2) = 2 * v2;
    }
    else
    {
      do
        ++v2;
      while ( *(_BYTE *)(a1 + v2) );
    }
  }
  else
  {
    LOWORD(v2) = 0;
  }
  return v2;
}
