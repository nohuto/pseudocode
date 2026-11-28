/*
 * XREFs of AddConsoleAliasInternal @ 0x18016A6F0
 * Callers:
 *     AddConsoleAliasA @ 0x18016A690 (AddConsoleAliasA.c)
 *     AddConsoleAliasW @ 0x18016A810 (AddConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     GetExeName @ 0x18016B194 (GetExeName.c)
 */

__int64 __fastcall AddConsoleAliasInternal(__int64 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 ExeName; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // r9
  __int64 v10; // r10
  unsigned __int16 v11; // r11
  ULONG v12; // ecx
  int v14; // eax
  int v15; // [rsp+50h] [rbp-59h] BYREF
  __int16 v16; // [rsp+58h] [rbp-51h]
  unsigned __int16 v17; // [rsp+5Ah] [rbp-4Fh]
  unsigned __int16 v18; // [rsp+5Ch] [rbp-4Dh]
  char v19; // [rsp+5Eh] [rbp-4Bh]
  int v20; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  int v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]

  v19 = a6;
  v16 = a2;
  ExeName = GetExeName(a5);
  v18 = ExeName;
  if ( !ExeName )
  {
    v12 = 87;
LABEL_3:
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v17 = v9;
  if ( !v10 )
    v17 = 0;
  v20 = ExeName;
  v22 = v11;
  v25 = v10;
  v21 = v8;
  v24 = v10 != 0 ? v9 : 0;
  v23 = a1;
  v14 = ConsoleCallServerWithBuffers(0LL, &v15, 50331666, 8, &v20, 3u, 0LL, 0);
  if ( v14 < 0 )
  {
    v12 = RtlNtStatusToDosError(v14);
    goto LABEL_3;
  }
  return 1LL;
}
