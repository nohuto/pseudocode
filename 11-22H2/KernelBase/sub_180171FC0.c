/*
 * XREFs of sub_180171FC0 @ 0x180171FC0
 * Callers:
 *     GetConsoleAliasExesA @ 0x180171FB0 (GetConsoleAliasExesA.c)
 *     GetConsoleAliasExesW @ 0x1801720D0 (GetConsoleAliasExesW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 */

__int64 __fastcall sub_180171FC0(__int64 a1, int a2, char a3)
{
  int v3; // eax
  ULONG v5; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _DWORD v8[3]; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+5Ch] [rbp-5Ch]

  v9 = a3;
  v7 = a1;
  v6 = a2;
  v3 = sub_180084CD4(0LL, v8, 50331671, 8, 0LL, 0, &v6, 1u);
  if ( v3 >= 0 )
    return v8[2];
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0LL;
}
