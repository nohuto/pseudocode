/*
 * XREFs of GetConsoleCommandHistoryInternal @ 0x18016AD90
 * Callers:
 *     GetConsoleCommandHistoryA @ 0x18016AD80 (GetConsoleCommandHistoryA.c)
 *     GetConsoleCommandHistoryW @ 0x18016AF10 (GetConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

__int64 __fastcall GetConsoleCommandHistoryInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 ExeName; // ax
  int v5; // r10d
  __int64 v6; // r11
  ULONG v7; // ecx
  int v9; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  int v12; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+58h] [rbp-70h]
  _DWORD v14[3]; // [rsp+60h] [rbp-68h] BYREF
  char v15; // [rsp+6Ch] [rbp-5Ch]

  v15 = a4;
  v13 = a3;
  ExeName = GetExeName(a3);
  v12 = ExeName;
  if ( !ExeName )
  {
    v7 = 87;
LABEL_3:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  v11 = v6;
  v10 = v5;
  v9 = ConsoleCallServerWithBuffers(0LL, v14, 50331675, 8, &v12, 1u, &v10, 1u);
  if ( v9 < 0 )
  {
    v7 = RtlNtStatusToDosError(v9);
    goto LABEL_3;
  }
  return v14[2];
}
