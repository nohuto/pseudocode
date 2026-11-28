/*
 * XREFs of sub_180173500 @ 0x180173500
 * Callers:
 *     ReadConsoleOutputAttribute @ 0x180173450 (ReadConsoleOutputAttribute.c)
 *     ReadConsoleOutputCharacterA @ 0x180173490 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x1801734D0 (ReadConsoleOutputCharacterW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 */

__int64 __fastcall sub_180173500(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  int v8; // eax
  ULONG v9; // eax
  ULONG v11; // eax
  int v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  _DWORD v14[30]; // [rsp+50h] [rbp-78h] BYREF

  v14[3] = a5;
  v14[2] = a6;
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
    v8 = sub_180084CD4(a1, v14, 33554447, 12, 0LL, 0, &v12, 1u);
    *a7 = v14[4];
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
