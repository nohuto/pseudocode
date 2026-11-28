/*
 * XREFs of ReadConsoleOutputString @ 0x1800EE4F0
 * Callers:
 *     ReadConsoleOutputCharacterA @ 0x1800EE4C0 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x1801268E0 (ReadConsoleOutputCharacterW.c)
 *     ReadConsoleOutputAttribute @ 0x18015C0A0 (ReadConsoleOutputAttribute.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

_BOOL8 __fastcall ReadConsoleOutputString(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // rdi
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebx
  ULONG v14; // eax
  ULONG v15; // eax
  _DWORD v16[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v17; // [rsp+48h] [rbp-80h]
  _BYTE v18[8]; // [rsp+50h] [rbp-78h] BYREF
  int v19; // [rsp+58h] [rbp-70h]
  int v20; // [rsp+5Ch] [rbp-6Ch]
  int v21; // [rsp+60h] [rbp-68h]

  v16[1] = 0;
  v10 = a4;
  memset_0(v18, 0, 0x64uLL);
  v20 = a5;
  v19 = a6;
  if ( v10 * (unsigned __int64)a3 > 0xFFFFFFFF )
  {
    v14 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v14);
    return 0LL;
  }
  else
  {
    v16[0] = v10 * a3;
    v17 = a2;
    v11 = ConsoleCallServerWithBuffers(a1, (unsigned int)v18, 33554447, 12, 0LL, 0, (__int64)v16, 1);
    v12 = v11;
    *a7 = v21;
    if ( v11 < 0 )
    {
      v15 = RtlNtStatusToDosError(v11);
      RtlSetLastWin32Error(v15);
    }
    return v12 >= 0;
  }
}
