/*
 * XREFs of Internal_EnumTimeFormats @ 0x18006D440
 * Callers:
 *     EnumTimeFormatsEx @ 0x18006D3E0 (EnumTimeFormatsEx.c)
 *     EnumTimeFormatsW @ 0x180139C70 (EnumTimeFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     EnumDateTime @ 0x18006D4E8 (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumTimeFormats(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  int v6; // r10d
  int v7; // r11d
  int v8; // eax
  __int64 v9; // rcx
  DWORD v11; // ecx

  v6 = a3;
  v7 = a1;
  if ( !a2 || !a1 )
  {
    v11 = 87;
    goto LABEL_10;
  }
  if ( (a3 & 0xBFFFFFFD) != 0 )
  {
    v11 = 1004;
LABEL_10:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( (a3 & 2) != 0 )
  {
    v8 = 1;
    v6 = 0;
    v9 = 476LL;
  }
  else
  {
    v9 = 314LL;
    v8 = 0;
  }
  return EnumDateTime(v7, v6, v8 != 0 ? 280 : 88, 0, v9, a2, 0, 0, a4, 0, a5, a6);
}
