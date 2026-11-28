/*
 * XREFs of FillConsoleOutput @ 0x1800BF260
 * Callers:
 *     FillConsoleOutputCharacterA @ 0x1801268B0 (FillConsoleOutputCharacterA.c)
 *     FillConsoleOutputAttribute @ 0x18015BFC0 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterW @ 0x18015BFF0 (FillConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

_BOOL8 __fastcall FillConsoleOutput(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  ULONG v12; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-78h] BYREF
  int v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+2Ch] [rbp-6Ch]
  __int16 v17; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+34h] [rbp-64h]

  memset_0(v14, 0, 0x64uLL);
  v15 = a5;
  v18 = a3;
  v16 = a4;
  v17 = a2;
  v10 = ConsoleCallServer(a1, v14, 0x2000000LL, 16LL);
  v11 = v10;
  *a6 = v18;
  if ( v10 < 0 )
  {
    v12 = RtlNtStatusToDosError(v10);
    RtlSetLastWin32Error(v12);
  }
  return v11 >= 0;
}
