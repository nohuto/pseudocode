/*
 * XREFs of SetConsoleTitleInternal @ 0x1800B0688
 * Callers:
 *     SetConsoleTitleW @ 0x1800B0640 (SetConsoleTitleW.c)
 *     SetConsoleTitleA @ 0x18016B330 (SetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall SetConsoleTitleInternal(__int64 a1, int a2, char a3)
{
  int v3; // eax
  int v5; // [rsp+40h] [rbp-88h] BYREF
  __int64 v6; // [rsp+48h] [rbp-80h]
  int v7; // [rsp+50h] [rbp-78h] BYREF
  char v8; // [rsp+58h] [rbp-70h]

  v6 = a1;
  v8 = a3;
  v5 = a2;
  v3 = ConsoleCallServerWithBuffers(0LL, &v7, 33554453, 1, &v5, 1u, 0LL, 0);
  if ( v3 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
