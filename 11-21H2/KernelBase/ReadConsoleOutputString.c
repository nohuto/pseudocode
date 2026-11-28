/*
 * XREFs of ReadConsoleOutputString @ 0x18013D400
 * Callers:
 *     ReadConsoleOutputAttribute @ 0x18013D350 (ReadConsoleOutputAttribute.c)
 *     ReadConsoleOutputCharacterA @ 0x18013D390 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x18013D3D0 (ReadConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180033A78 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall ReadConsoleOutputString(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  ULONG v9; // eax
  ULONG v11; // eax
  int v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  _BYTE v14[8]; // [rsp+50h] [rbp-78h] BYREF
  int v15; // [rsp+58h] [rbp-70h]
  int v16; // [rsp+5Ch] [rbp-6Ch]
  int v17; // [rsp+60h] [rbp-68h]

  v16 = a5;
  v15 = a6;
  if ( a4 * (unsigned __int64)a3 > 0xFFFFFFFF )
  {
    v11 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v11);
    return 0LL;
  }
  else
  {
    v7 = 0;
    v13 = a2;
    v12 = a4 * a3;
    v8 = ConsoleCallServerWithBuffers(a1, (__int64)v14, 33554447LL, 12, 0LL, 0, (__int64)&v12, 1);
    *a7 = v17;
    if ( v8 >= 0 )
    {
      return 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(v8);
      RtlSetLastWin32Error(v9);
    }
    return v7;
  }
}
