/*
 * XREFs of sub_1801723E0 @ 0x1801723E0
 * Callers:
 *     GetConsoleCommandHistoryA @ 0x1801723D0 (GetConsoleCommandHistoryA.c)
 *     GetConsoleCommandHistoryW @ 0x180172560 (GetConsoleCommandHistoryW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 *     sub_1801727E4 @ 0x1801727E4 (sub_1801727E4.c)
 */

__int64 __fastcall sub_1801723E0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // ax
  int v5; // r10d
  __int64 v6; // r11
  ULONG v7; // ecx
  int v9; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  int v12; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+58h] [rbp-70h]
  _DWORD v14[3]; // [rsp+60h] [rbp-68h] BYREF
  char v15; // [rsp+6Ch] [rbp-5Ch]

  v15 = a4;
  v13 = a3;
  v4 = sub_1801727E4(a3);
  v12 = v4;
  if ( !v4 )
  {
    v7 = 87;
LABEL_3:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  v11 = v6;
  v10 = v5;
  v9 = sub_180084CD4(0LL, v14, 50331675, 8, &v12, 1u, &v10, 1u);
  if ( v9 < 0 )
  {
    v7 = RtlNtStatusToDosError(v9);
    goto LABEL_3;
  }
  return v14[2];
}
