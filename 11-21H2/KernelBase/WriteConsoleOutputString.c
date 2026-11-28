/*
 * XREFs of WriteConsoleOutputString @ 0x1800B4190
 * Callers:
 *     WriteConsoleOutputCharacterW @ 0x1800B4160 (WriteConsoleOutputCharacterW.c)
 *     WriteConsoleOutputAttribute @ 0x18013D600 (WriteConsoleOutputAttribute.c)
 *     WriteConsoleOutputCharacterA @ 0x18013D640 (WriteConsoleOutputCharacterA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180033A78 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleOutputString(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  ULONG v10; // eax
  int v11; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-80h]
  _BYTE v13[8]; // [rsp+50h] [rbp-78h] BYREF
  int v14; // [rsp+58h] [rbp-70h]
  int v15; // [rsp+5Ch] [rbp-6Ch]
  int v16; // [rsp+60h] [rbp-68h]

  v7 = 0;
  v15 = a5;
  v14 = a6;
  v11 = a4 * a3;
  v12 = a2;
  v8 = ConsoleCallServerWithBuffers(a1, (__int64)v13, 33554450LL, 12, (__int64)&v11, 1, 0LL, 0);
  *a7 = v16;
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
