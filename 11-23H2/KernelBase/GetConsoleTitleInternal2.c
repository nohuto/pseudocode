/*
 * XREFs of GetConsoleTitleInternal2 @ 0x18016B114
 * Callers:
 *     GetConsoleOriginalTitleA @ 0x18016B0C0 (GetConsoleOriginalTitleA.c)
 *     GetConsoleOriginalTitleW @ 0x18016B0E0 (GetConsoleOriginalTitleW.c)
 *     GetConsoleTitleA @ 0x18016B100 (GetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall GetConsoleTitleInternal2(__int64 a1, int a2, char a3, char a4)
{
  int v5; // eax
  int v6; // [rsp+40h] [rbp-88h] BYREF
  __int64 v7; // [rsp+48h] [rbp-80h]
  _DWORD v8[3]; // [rsp+50h] [rbp-78h] BYREF
  char v9; // [rsp+5Ch] [rbp-6Ch]
  char v10; // [rsp+5Dh] [rbp-6Bh]

  if ( !a2 )
    return 0LL;
  v9 = a3;
  v10 = a4;
  v7 = a1;
  v6 = a2;
  v5 = ConsoleCallServerWithBuffers(0LL, v8, 33554452, 8, 0LL, 0, &v6, 1u);
  if ( v5 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
    return 0LL;
  }
  return v8[2];
}
