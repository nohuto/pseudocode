/*
 * XREFs of ScrollConsoleScreenBufferInternal @ 0x1800BF344
 * Callers:
 *     ScrollConsoleScreenBufferW @ 0x1800BF320 (ScrollConsoleScreenBufferW.c)
 *     ScrollConsoleScreenBufferA @ 0x18015C630 (ScrollConsoleScreenBufferA.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

_BOOL8 __fastcall ScrollConsoleScreenBufferInternal(__int64 a1, __int64 *a2, __int64 *a3, int a4, int *a5, char a6)
{
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  ULONG v12; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  char v17; // [rsp+38h] [rbp-60h]
  char v18; // [rsp+39h] [rbp-5Fh]
  int v19; // [rsp+3Ah] [rbp-5Eh]
  int v20; // [rsp+3Eh] [rbp-5Ah]

  memset_0(v14, 0, 0x64uLL);
  v18 = a6;
  v15 = *a2;
  if ( a3 )
  {
    v16 = *a3;
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  v19 = a4;
  v20 = *a5;
  v10 = ConsoleCallServer(a1, v14, 33554444LL, 26LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = RtlNtStatusToDosError(v10);
    RtlSetLastWin32Error(v12);
  }
  return v11 >= 0;
}
