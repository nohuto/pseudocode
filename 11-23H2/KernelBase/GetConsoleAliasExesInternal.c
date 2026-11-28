/*
 * XREFs of GetConsoleAliasExesInternal @ 0x18016A970
 * Callers:
 *     GetConsoleAliasExesA @ 0x18016A960 (GetConsoleAliasExesA.c)
 *     GetConsoleAliasExesW @ 0x18016AA80 (GetConsoleAliasExesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall GetConsoleAliasExesInternal(__int64 a1, int a2, char a3)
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
  v3 = ConsoleCallServerWithBuffers(0LL, v8, 50331671, 8, 0LL, 0, &v6, 1u);
  if ( v3 >= 0 )
    return v8[2];
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0LL;
}
