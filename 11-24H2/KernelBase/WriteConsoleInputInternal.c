/*
 * XREFs of WriteConsoleInputInternal @ 0x18015C0FC
 * Callers:
 *     WriteConsoleInputA @ 0x18015C0E0 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x18015C1E0 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

_BOOL8 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  int v9; // ebx
  ULONG v10; // eax
  _DWORD v12[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  _DWORD v14[3]; // [rsp+50h] [rbp-78h] BYREF
  char v15; // [rsp+5Ch] [rbp-6Ch]
  char v16; // [rsp+5Dh] [rbp-6Bh]

  v12[1] = 0;
  memset_0(v14, 0, 0x64uLL);
  v15 = a5;
  v12[0] = 20 * a3;
  v16 = 1;
  v13 = a2;
  v9 = ConsoleCallServerWithBuffers(a1, v14, 33554448, 8, v12, 1u, 0LL, 0);
  *a4 = v14[2];
  if ( v9 < 0 )
  {
    v10 = RtlNtStatusToDosError(v9);
    RtlSetLastWin32Error(v10);
  }
  return v9 >= 0;
}
