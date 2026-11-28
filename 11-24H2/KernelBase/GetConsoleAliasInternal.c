/*
 * XREFs of GetConsoleAliasInternal @ 0x18015B9F0
 * Callers:
 *     GetConsoleAliasA @ 0x18015B840 (GetConsoleAliasA.c)
 *     GetConsoleAliasW @ 0x18015BB20 (GetConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x180121764 (GetExeName.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasInternal(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, char a6)
{
  unsigned __int16 v6; // bx
  unsigned __int16 ExeName; // ax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edi
  ULONG v15; // eax
  _DWORD v17[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v18; // [rsp+50h] [rbp-51h]
  int v19; // [rsp+58h] [rbp-49h] BYREF
  __int64 v20; // [rsp+60h] [rbp-41h]
  int v21; // [rsp+68h] [rbp-39h]
  __int64 v22; // [rsp+70h] [rbp-31h]
  int v23; // [rsp+78h] [rbp-29h] BYREF
  __int16 v24; // [rsp+80h] [rbp-21h]
  unsigned __int16 v25; // [rsp+82h] [rbp-1Fh]
  unsigned __int16 v26; // [rsp+84h] [rbp-1Dh]
  char v27; // [rsp+86h] [rbp-1Bh]

  v6 = 0;
  v17[1] = 0;
  memset_0(&v23, 0, 0x60uLL);
  if ( a1 && (v27 = a6, v24 = a2, ExeName = GetExeName(a5, a6), (v26 = ExeName) != 0) )
  {
    v19 = ExeName;
    v20 = v12;
    v22 = a1;
    v21 = a2;
    v18 = a3;
    v17[0] = a4;
    v13 = ConsoleCallServerWithBuffers(0LL, &v23, 50331667, 8, &v19, 2u, v17, 1u);
    v14 = v13;
    if ( v13 >= 0 )
      return v25;
    v15 = RtlNtStatusToDosError(v13);
    RtlSetLastWin32Error(v15);
    if ( v14 == -1073741789 )
      return v25;
    return v6;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
