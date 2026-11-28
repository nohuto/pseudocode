/*
 * XREFs of sub_180172764 @ 0x180172764
 * Callers:
 *     GetConsoleOriginalTitleA @ 0x180172710 (GetConsoleOriginalTitleA.c)
 *     GetConsoleOriginalTitleW @ 0x180172730 (GetConsoleOriginalTitleW.c)
 *     GetConsoleTitleA @ 0x180172750 (GetConsoleTitleA.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 */

__int64 __fastcall sub_180172764(__int64 a1, int a2, char a3, char a4)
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
  v5 = sub_180084CD4(0LL, v8, 33554452, 8, 0LL, 0, &v6, 1u);
  if ( v5 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
    return 0LL;
  }
  return v8[2];
}
