/*
 * XREFs of WriteConsoleOutputString @ 0x1800AF6E0
 * Callers:
 *     WriteConsoleOutputCharacterW @ 0x1800AF6B0 (WriteConsoleOutputCharacterW.c)
 *     WriteConsoleOutputCharacterA @ 0x1800F6FD0 (WriteConsoleOutputCharacterA.c)
 *     WriteConsoleOutputAttribute @ 0x18016C0B0 (WriteConsoleOutputAttribute.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleOutputString(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  int v8; // eax
  ULONG v10; // eax
  int v11; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-80h]
  _DWORD v13[30]; // [rsp+50h] [rbp-78h] BYREF

  v7 = 0;
  v13[3] = a5;
  v13[2] = a6;
  v11 = a4 * a3;
  v12 = a2;
  v8 = ConsoleCallServerWithBuffers(a1, v13, 33554450, 12, &v11, 1u, 0LL, 0);
  *a7 = v13[4];
  if ( v8 < 0 )
  {
    v10 = RtlNtStatusToDosError(v8);
    RtlSetLastWin32Error(v10);
  }
  else
  {
    return 1;
  }
  return v7;
}
