/*
 * XREFs of GetConsoleInput @ 0x1800AF7F4
 * Callers:
 *     ReadConsoleInputW @ 0x1800AF7A0 (ReadConsoleInputW.c)
 *     PeekConsoleInputW @ 0x1800AF7D0 (PeekConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800F6FA0 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x18016BD70 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x18016BDA0 (ReadConsoleInputExA.c)
 *     ReadConsoleInputExW @ 0x18016BDD0 (ReadConsoleInputExW.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180043040 (ConsoleCallServerGeneric.c)
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

_BOOL8 __fastcall GetConsoleInput(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  int v7; // eax
  int v8; // ebx
  ULONG v10; // eax
  int v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  _DWORD v13[3]; // [rsp+60h] [rbp-28h] BYREF
  __int16 v14; // [rsp+6Ch] [rbp-1Ch]
  char v15; // [rsp+6Eh] [rbp-1Ah]

  v14 = a5;
  v15 = a6;
  v12 = a2;
  v11 = 20 * a3;
  if ( (a5 & 2) != 0 )
    v7 = ConsoleCallServerWithBuffers((__int64)a1, v13, 16777220, 8, 0LL, 0, &v11, 1u);
  else
    v7 = ConsoleCallServerGeneric(a1, 0LL, v13, 16777220, 8, 0LL, 0, &v11, 1u);
  v8 = v7;
  if ( v7 < 0 )
  {
    *a4 = 0;
    v10 = RtlNtStatusToDosError(v7);
    RtlSetLastWin32Error(v10);
  }
  else
  {
    *a4 = v13[2];
  }
  return v8 >= 0;
}
