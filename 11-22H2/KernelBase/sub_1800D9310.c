/*
 * XREFs of sub_1800D9310 @ 0x1800D9310
 * Callers:
 *     sub_1800D9490 @ 0x1800D9490 (sub_1800D9490.c)
 *     sub_1800D94C4 @ 0x1800D94C4 (sub_1800D94C4.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18007FFFC @ 0x18007FFFC (sub_18007FFFC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D5AC0 @ 0x1800D5AC0 (sub_1800D5AC0.c)
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DFF3C @ 0x1800DFF3C (sub_1800DFF3C.c)
 */

LSTATUS __fastcall sub_1800D9310(__int64 a1, unsigned __int32 a2, __int64 *a3)
{
  LSTATUS result; // eax
  HKEY v7; // rcx
  int v8; // esi
  DWORD i; // edx
  __int64 v10; // rax
  __m256i *v11; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v15; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  WCHAR Name[256]; // [rsp+A0h] [rbp-60h] BYREF

  result = sub_1800DF488(a1, &hKey, a2);
  v7 = hKey;
  if ( hKey )
  {
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      cchName = 255;
      result = RegEnumKeyExW(v7, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( result )
        break;
      v15.m256i_i64[3] = 0LL;
      *(_OWORD *)((char *)v15.m256i_i64 + 4) = 0LL;
      LODWORD(v16) = 0;
      *((_QWORD *)&v16 + 1) = 0LL;
      v10 = -1LL;
      v17 = 0LL;
      v15.m256i_i32[0] = a2;
      do
        ++v10;
      while ( Name[v10] );
      if ( v10 == 38 && (int)sub_18007FFFC(Name, (__int64 *)((char *)v15.m256i_i64 + 4)) >= 0 )
      {
        v14 = *(_OWORD *)((char *)v15.m256i_i64 + 4);
        if ( (unsigned __int8)sub_1800DFF3C(a1, a2, &v14, &v15.m256i_u64[3]) )
        {
          v11 = (__m256i *)a3[1];
          if ( v11 == (__m256i *)a3[2] )
          {
            sub_1800D5AC0(a3, v11, (__int64)&v15);
          }
          else
          {
            *v11 = v15;
            *(_OWORD *)v11[1].m256i_i8 = v16;
            v11[1].m256i_i64[2] = v17;
            a3[1] += 56LL;
          }
        }
      }
      v7 = hKey;
    }
    if ( hKey )
      return RegCloseKey(hKey);
  }
  return result;
}
