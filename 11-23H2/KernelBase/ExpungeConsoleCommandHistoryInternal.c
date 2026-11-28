/*
 * XREFs of ExpungeConsoleCommandHistoryInternal @ 0x18016A890
 * Callers:
 *     ExpungeConsoleCommandHistoryA @ 0x18016A880 (ExpungeConsoleCommandHistoryA.c)
 *     ExpungeConsoleCommandHistoryW @ 0x18016A910 (ExpungeConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

void __fastcall ExpungeConsoleCommandHistoryInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  int v3; // [rsp+40h] [rbp-78h] BYREF
  __int64 v4; // [rsp+48h] [rbp-70h]
  int v5; // [rsp+50h] [rbp-68h] BYREF
  char v6; // [rsp+58h] [rbp-60h]

  v6 = a2;
  v4 = a1;
  ExeName = GetExeName(a1);
  v3 = ExeName;
  if ( ExeName )
    ConsoleCallServerWithBuffers(0LL, &v5, 50331672, 1, &v3, 1u, 0LL, 0);
  else
    RtlSetLastWin32Error(0x57u);
}
