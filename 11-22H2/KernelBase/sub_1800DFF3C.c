/*
 * XREFs of sub_1800DFF3C @ 0x1800DFF3C
 * Callers:
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 *     sub_1800DFC84 @ 0x1800DFC84 (sub_1800DFC84.c)
 * Callees:
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 */

bool __fastcall sub_1800DFF3C(__int64 a1, unsigned int a2, __int128 *a3, BYTE *a4)
{
  bool v5; // bl
  DWORD Type; // [rsp+30h] [rbp-68h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-64h] BYREF
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-48h] BYREF

  v9 = *a3;
  v5 = 0;
  sub_1800DF548(a1, (__int64)hKey, a2, &v9, 0);
  if ( hKey[0] )
  {
    Type = 0;
    cbData[0] = 32;
    if ( !RegQueryValueExA(hKey[0], 0LL, 0LL, &Type, a4, cbData) && Type == 3 )
      v5 = cbData[0] == 32;
  }
  sub_1800D85B4((__int64)hKey);
  return v5;
}
