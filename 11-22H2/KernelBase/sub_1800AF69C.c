/*
 * XREFs of sub_1800AF69C @ 0x1800AF69C
 * Callers:
 *     FillConsoleOutputAttribute @ 0x1800AF640 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterW @ 0x1800AF670 (FillConsoleOutputCharacterW.c)
 *     FillConsoleOutputCharacterA @ 0x180173390 (FillConsoleOutputCharacterA.c)
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

__int64 __fastcall sub_1800AF69C(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  ULONG v9; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+28h] [rbp-70h]
  int v12; // [rsp+2Ch] [rbp-6Ch]
  __int16 v13; // [rsp+30h] [rbp-68h]
  int v14; // [rsp+34h] [rbp-64h]

  v14 = a3;
  v12 = a4;
  v13 = a2;
  v11 = a5;
  v6 = sub_180043108(a1, (__int64)v10, 0x2000000LL, 16);
  v7 = 0;
  *a6 = v14;
  if ( v6 < 0 )
  {
    v9 = RtlNtStatusToDosError(v6);
    RtlSetLastWin32Error(v9);
  }
  else
  {
    return 1;
  }
  return v7;
}
