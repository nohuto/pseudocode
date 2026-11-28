/*
 * XREFs of GetConsoleAliasesInternal @ 0x18016AC00
 * Callers:
 *     GetConsoleAliasesA @ 0x18016ABF0 (GetConsoleAliasesA.c)
 *     GetConsoleAliasesW @ 0x18016AD70 (GetConsoleAliasesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasesInternal(__int64 a1, int a2, __int64 a3, char a4)
{
  unsigned __int16 ExeName; // ax
  ULONG v5; // ecx
  int v6; // eax
  int v8; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  int v10; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11; // [rsp+58h] [rbp-70h]
  int v12; // [rsp+60h] [rbp-68h] BYREF
  char v13; // [rsp+68h] [rbp-60h]
  unsigned int v14; // [rsp+6Ch] [rbp-5Ch]

  v9 = a1;
  v8 = a2;
  v13 = a4;
  v11 = a3;
  ExeName = GetExeName(a3);
  v10 = ExeName;
  if ( ExeName )
  {
    v6 = ConsoleCallServerWithBuffers(0LL, &v12, 50331670, 8, &v10, 1u, &v8, 1u);
    if ( v6 >= 0 )
      return v14;
    v5 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v5 = 87;
  }
  RtlSetLastWin32Error(v5);
  return 0LL;
}
