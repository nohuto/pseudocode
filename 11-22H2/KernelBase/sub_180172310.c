/*
 * XREFs of sub_180172310 @ 0x180172310
 * Callers:
 *     GetConsoleAliasesLengthA @ 0x180172300 (GetConsoleAliasesLengthA.c)
 *     GetConsoleAliasesLengthW @ 0x1801723B0 (GetConsoleAliasesLengthW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 *     sub_1801727E4 @ 0x1801727E4 (sub_1801727E4.c)
 */

__int64 __fastcall sub_180172310(__int64 a1, char a2)
{
  unsigned __int16 v2; // ax
  ULONG v3; // ecx
  int v4; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _DWORD v8[3]; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+5Ch] [rbp-5Ch]

  v9 = a2;
  v7 = a1;
  v2 = sub_1801727E4(a1);
  v6 = v2;
  if ( v2 )
  {
    v4 = sub_180084CD4(0LL, v8, 50331668, 8, &v6, 1u, 0LL, 0);
    if ( v4 >= 0 )
      return v8[2];
    v3 = RtlNtStatusToDosError(v4);
  }
  else
  {
    v3 = 87;
  }
  RtlSetLastWin32Error(v3);
  return 0LL;
}
