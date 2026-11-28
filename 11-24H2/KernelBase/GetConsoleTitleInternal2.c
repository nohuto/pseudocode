/*
 * XREFs of GetConsoleTitleInternal2 @ 0x18012655C
 * Callers:
 *     GetConsoleOriginalTitleA @ 0x18015BCC0 (GetConsoleOriginalTitleA.c)
 *     GetConsoleOriginalTitleW @ 0x18015BCE0 (GetConsoleOriginalTitleW.c)
 *     GetConsoleTitleA @ 0x18015BD00 (GetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall GetConsoleTitleInternal2(__int64 a1, int a2, char a3, char a4)
{
  int v9; // eax
  _DWORD v10[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _DWORD v12[3]; // [rsp+50h] [rbp-78h] BYREF
  char v13; // [rsp+5Ch] [rbp-6Ch]
  char v14; // [rsp+5Dh] [rbp-6Bh]

  v10[1] = 0;
  memset_0(v12, 0, 0x64uLL);
  if ( !a2 )
    return 0LL;
  v13 = a3;
  v14 = a4;
  v11 = a1;
  v10[0] = a2;
  v9 = ConsoleCallServerWithBuffers(0LL, v12, 33554452, 8, 0LL, 0, v10, 1u);
  if ( v9 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v9);
    return 0LL;
  }
  return v12[2];
}
