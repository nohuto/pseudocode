/*
 * XREFs of sub_1801728C0 @ 0x1801728C0
 * Callers:
 *     SetConsoleNumberOfCommandsA @ 0x1801728B0 (SetConsoleNumberOfCommandsA.c)
 *     SetConsoleNumberOfCommandsW @ 0x180172970 (SetConsoleNumberOfCommandsW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 *     sub_1801727E4 @ 0x1801727E4 (sub_1801727E4.c)
 */

__int64 __fastcall sub_1801728C0(int a1, __int64 a2, char a3)
{
  unsigned __int16 v3; // ax
  ULONG v4; // ecx
  int v5; // eax
  int v7; // [rsp+40h] [rbp-78h] BYREF
  __int64 v8; // [rsp+48h] [rbp-70h]
  _DWORD v9[3]; // [rsp+50h] [rbp-68h] BYREF
  char v10; // [rsp+5Ch] [rbp-5Ch]

  v9[2] = a1;
  v8 = a2;
  v10 = a3;
  v3 = sub_1801727E4(a2, a3);
  v7 = v3;
  if ( v3 )
  {
    v5 = sub_180084CD4(0LL, v9, 50331673, 8, &v7, 1u, 0LL, 0);
    if ( v5 >= 0 )
      return 1LL;
    v4 = RtlNtStatusToDosError(v5);
  }
  else
  {
    v4 = 87;
  }
  RtlSetLastWin32Error(v4);
  return 0LL;
}
