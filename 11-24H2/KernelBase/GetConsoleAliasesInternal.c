/*
 * XREFs of GetConsoleAliasesInternal @ 0x1801215CC
 * Callers:
 *     GetConsoleAliasesA @ 0x18015BB70 (GetConsoleAliasesA.c)
 *     GetConsoleAliasesW @ 0x18015BC70 (GetConsoleAliasesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x180121764 (GetExeName.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasesInternal(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v8; // rdx
  unsigned __int16 ExeName; // ax
  ULONG v10; // ecx
  int v11; // eax
  _DWORD v13[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h]
  _DWORD v15[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h]
  int v17; // [rsp+68h] [rbp-19h] BYREF
  char v18; // [rsp+70h] [rbp-11h]
  unsigned int v19; // [rsp+74h] [rbp-Dh]

  v15[1] = 0;
  v13[1] = 0;
  memset_0(&v17, 0, 0x60uLL);
  LOBYTE(v8) = a4;
  v18 = a4;
  v14 = a1;
  v13[0] = a2;
  v16 = a3;
  ExeName = GetExeName(a3, v8);
  v15[0] = ExeName;
  if ( ExeName )
  {
    v11 = ConsoleCallServerWithBuffers(0LL, &v17, 50331670, 8, v15, 1u, v13, 1u);
    if ( v11 >= 0 )
      return v19;
    v10 = RtlNtStatusToDosError(v11);
  }
  else
  {
    v10 = 87;
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
