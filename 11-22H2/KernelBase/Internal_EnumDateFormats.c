/*
 * XREFs of Internal_EnumDateFormats @ 0x18006D3A0
 * Callers:
 *     EnumDateFormatsExEx @ 0x18006D330 (EnumDateFormatsExEx.c)
 *     EnumDateFormatsExW @ 0x180141230 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x180141290 (EnumDateFormatsW.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 */

__int64 __fastcall Internal_EnumDateFormats(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  int v8; // r8d
  ULONG v10; // ecx
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  __int64 v17; // [rsp+58h] [rbp-10h]

  if ( a2 && a1 )
  {
    if ( (a3 & 0xBFFFFFFF) < 2 )
    {
      v8 = 92;
      v17 = a7;
      v16 = a6;
      v15 = a5;
      v14 = a4;
      v13 = 4;
      v12 = a2;
      v11 = 702LL;
      return sub_18006D5F8(a1, a3, v8, 0, v11, v12, v13, 1, v14, v15, v16, v17);
    }
    switch ( a3 & 0xBFFFFFFF )
    {
      case 2u:
        v8 = 96;
        v17 = a7;
        v16 = a6;
        v15 = a5;
        v14 = a4;
        v13 = 12;
        v12 = a2;
        v11 = 1026LL;
        return sub_18006D5F8(a1, a3, v8, 0, v11, v12, v13, 1, v14, v15, v16, v17);
      case 8u:
        v8 = 100;
        v17 = a7;
        v16 = a6;
        v15 = a5;
        v14 = a4;
        v13 = 8;
        v12 = a2;
        v11 = 864LL;
        return sub_18006D5F8(a1, a3, v8, 0, v11, v12, v13, 1, v14, v15, v16, v17);
      case 0x80u:
        return sub_18006D5F8(
                 a1,
                 a3,
                 *(_DWORD *)(a2 + 72) < 6u ? 260 : 320,
                 *(_DWORD *)(a2 + 72) < 6u,
                 0LL,
                 a2,
                 44,
                 1,
                 a4,
                 a5,
                 a6,
                 a7);
    }
    v10 = 1004;
  }
  else
  {
    v10 = 87;
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
