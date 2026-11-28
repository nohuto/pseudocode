/*
 * XREFs of SetConsoleNumberOfCommandsInternal @ 0x18016B270
 * Callers:
 *     SetConsoleNumberOfCommandsA @ 0x18016B260 (SetConsoleNumberOfCommandsA.c)
 *     SetConsoleNumberOfCommandsW @ 0x18016B320 (SetConsoleNumberOfCommandsW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

__int64 __fastcall SetConsoleNumberOfCommandsInternal(int a1, __int64 a2, char a3)
{
  unsigned __int16 ExeName; // ax
  ULONG v4; // ecx
  int v5; // eax
  int v7; // [rsp+40h] [rbp-78h] BYREF
  __int64 v8; // [rsp+48h] [rbp-70h]
  _DWORD v9[3]; // [rsp+50h] [rbp-68h] BYREF
  char v10; // [rsp+5Ch] [rbp-5Ch]

  v9[2] = a1;
  v8 = a2;
  v10 = a3;
  ExeName = GetExeName(a2, a3);
  v7 = ExeName;
  if ( ExeName )
  {
    v5 = ConsoleCallServerWithBuffers(0LL, v9, 50331673, 8, &v7, 1u, 0LL, 0);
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
