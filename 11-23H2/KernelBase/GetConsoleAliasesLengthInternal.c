/*
 * XREFs of GetConsoleAliasesLengthInternal @ 0x18016ACC0
 * Callers:
 *     GetConsoleAliasesLengthA @ 0x18016ACB0 (GetConsoleAliasesLengthA.c)
 *     GetConsoleAliasesLengthW @ 0x18016AD60 (GetConsoleAliasesLengthW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasesLengthInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  ULONG v3; // ecx
  int v4; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _DWORD v8[3]; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+5Ch] [rbp-5Ch]

  v9 = a2;
  v7 = a1;
  ExeName = GetExeName(a1);
  v6 = ExeName;
  if ( ExeName )
  {
    v4 = ConsoleCallServerWithBuffers(0LL, v8, 50331668, 8, &v6, 1u, 0LL, 0);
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
