/*
 * XREFs of sub_18006F818 @ 0x18006F818
 * Callers:
 *     sub_18006F784 @ 0x18006F784 (sub_18006F784.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_1800AB3C0 @ 0x1800AB3C0 (sub_1800AB3C0.c)
 * Callees:
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 */

__int64 __fastcall sub_18006F818(int a1, __int64 a2)
{
  int v5; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v9; // r9
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 < 0 )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v5 = sub_18006F900(a2, 1LL, &hKey);
    v7 = (_DWORD *)sub_180018474(v6, (void (__cdecl *)())sub_180152530)[1];
    if ( *v7 > 2u && sub_18000AE20((__int64)v7, 0x400000000000LL) )
    {
      v11 = v5;
      v12 = a1;
      v10[0] = 0x1000000LL;
      sub_18000A354(v8, (int)&unk_180344F5B, 0, v9, (__int64)v10, (__int64)&v12, (__int64)&v11);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (unsigned int)a1;
}
