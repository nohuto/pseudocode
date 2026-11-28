/*
 * XREFs of WriteConsoleInputInternal @ 0x18016BFAC
 * Callers:
 *     WriteConsoleInputA @ 0x18016BF90 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x18016C060 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  unsigned int v5; // edi
  int v7; // ecx
  ULONG v8; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _DWORD v12[3]; // [rsp+50h] [rbp-78h] BYREF
  char v13; // [rsp+5Ch] [rbp-6Ch]
  char v14; // [rsp+5Dh] [rbp-6Bh]

  v5 = 0;
  v13 = a5;
  v10 = 20 * a3;
  v11 = a2;
  v14 = 1;
  v7 = ConsoleCallServerWithBuffers(a1, v12, 33554448, 8, &v10, 1u, 0LL, 0);
  *a4 = v12[2];
  if ( v7 >= 0 )
  {
    return 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(v7);
    RtlSetLastWin32Error(v8);
  }
  return v5;
}
