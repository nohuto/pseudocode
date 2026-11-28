/*
 * XREFs of GetConsoleAliasExesInternal @ 0x18015B890
 * Callers:
 *     GetConsoleAliasExesA @ 0x18015B880 (GetConsoleAliasExesA.c)
 *     GetConsoleAliasExesW @ 0x18015B9E0 (GetConsoleAliasExesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasExesInternal(__int64 a1, int a2, char a3)
{
  int v6; // eax
  ULONG v8; // eax
  _DWORD v9[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v10; // [rsp+48h] [rbp-70h]
  _DWORD v11[3]; // [rsp+50h] [rbp-68h] BYREF
  char v12; // [rsp+5Ch] [rbp-5Ch]

  v9[1] = 0;
  memset_0(v11, 0, 0x60uLL);
  v12 = a3;
  v10 = a1;
  v9[0] = a2;
  v6 = ConsoleCallServerWithBuffers(0LL, v11, 50331671, 8, 0LL, 0, v9, 1u);
  if ( v6 >= 0 )
    return v11[2];
  v8 = RtlNtStatusToDosError(v6);
  RtlSetLastWin32Error(v8);
  return 0LL;
}
