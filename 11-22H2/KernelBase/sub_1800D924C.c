/*
 * XREFs of sub_1800D924C @ 0x1800D924C
 * Callers:
 *     sub_1800D94C4 @ 0x1800D94C4 (sub_1800D94C4.c)
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExW @ 0x18002C780 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_180088A1C @ 0x180088A1C (sub_180088A1C.c)
 */

bool __fastcall sub_1800D924C(__int64 a1)
{
  HKEY *v1; // rbx
  bool v2; // zf
  const WCHAR *v3; // rdi
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v6; // [rsp+68h] [rbp+10h] BYREF

  v1 = (HKEY *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8) == 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v3 = (const WCHAR *)(a1 + 56);
    if ( *(_WORD *)(a1 + 56) )
    {
      sub_18006D300((_RTL_SRWLOCK *)a1, &v6);
      if ( !*v1 )
      {
        hKey = 0LL;
        sub_18001AA0C(&hKey, 0LL);
        if ( !RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0x3001Fu, 0LL, &hKey, 0LL) )
          sub_180088A1C(v1, &hKey);
        if ( hKey )
          RegCloseKey(hKey);
      }
      sub_180068324(&v6);
    }
    v2 = *v1 == 0LL;
  }
  return !v2;
}
