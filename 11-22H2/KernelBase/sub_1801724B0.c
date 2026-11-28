/*
 * XREFs of sub_1801724B0 @ 0x1801724B0
 * Callers:
 *     GetConsoleCommandHistoryLengthA @ 0x1801724A0 (GetConsoleCommandHistoryLengthA.c)
 *     GetConsoleCommandHistoryLengthW @ 0x180172550 (GetConsoleCommandHistoryLengthW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 *     sub_1801727E4 @ 0x1801727E4 (sub_1801727E4.c)
 */

__int64 __fastcall sub_1801724B0(__int64 a1, char a2)
{
  unsigned __int16 v2; // ax
  ULONG v3; // ecx
  int v5; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _DWORD v8[3]; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+5Ch] [rbp-5Ch]

  v9 = a2;
  v7 = a1;
  v2 = sub_1801727E4(a1);
  v6 = v2;
  if ( !v2 )
  {
    v3 = 87;
LABEL_3:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  v5 = sub_180084CD4(0LL, v8, 50331674, 8, &v6, 1u, 0LL, 0);
  if ( v5 < 0 )
  {
    v3 = RtlNtStatusToDosError(v5);
    goto LABEL_3;
  }
  return v8[2];
}
