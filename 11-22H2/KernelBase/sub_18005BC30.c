/*
 * XREFs of sub_18005BC30 @ 0x18005BC30
 * Callers:
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_18005BFC4 @ 0x18005BFC4 (sub_18005BFC4.c)
 *     sub_18005C078 @ 0x18005C078 (sub_18005C078.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005BC30(const WCHAR **a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  const WCHAR *v5; // rdx
  __int64 v8; // rdx
  WCHAR v9; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v5 = a1[1];
  if ( v5 )
  {
    result = sub_18002154C(a3, v5, 0xFFFFFFFF);
    if ( (int)result < 0 )
      return result;
    v9 = 58;
    result = sub_18002154C(a3, &v9, 1u);
  }
  if ( (int)result >= 0 )
  {
    result = sub_18005BFC4(a1, a2, a3);
    if ( (int)result >= 0 )
    {
      result = sub_18005C078(a1, v8, a3);
      if ( (int)result >= 0 )
      {
        result = 0LL;
        if ( a1[8] )
        {
          v9 = 63;
          result = sub_18002154C(a3, &v9, 1u);
          if ( (int)result < 0 )
            return result;
          result = sub_18002154C(a3, a1[8], 0xFFFFFFFF);
        }
        if ( (int)result >= 0 )
        {
          result = 0LL;
          if ( a1[9] )
          {
            v9 = 35;
            result = sub_18002154C(a3, &v9, 1u);
            if ( (int)result >= 0 )
              return sub_18002154C(a3, a1[9], 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}
