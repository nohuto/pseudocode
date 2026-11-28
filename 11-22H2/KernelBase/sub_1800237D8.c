/*
 * XREFs of sub_1800237D8 @ 0x1800237D8
 * Callers:
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_180082760 @ 0x180082760 (sub_180082760.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800237D8(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  const WCHAR *v7; // rdx
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v10; // [rsp+38h] [rbp-60h]
  int v11; // [rsp+40h] [rbp-58h]
  const WCHAR *v12; // [rsp+48h] [rbp-50h]
  const WCHAR *v13; // [rsp+70h] [rbp-28h]
  WCHAR v14; // [rsp+80h] [rbp-18h] BYREF

  sub_1800230C8(*(_WORD **)(a1 + 136), &v9, 0LL, 0LL, 0LL, 0);
  sub_1800238F0(a2);
  if ( (a4 & 1) == 0
    || (result = sub_180022800(a2, v10), (int)result >= 0)
    && (v14 = 58, result = sub_18002154C(a2, &v14, 1u), (int)result >= 0) )
  {
    switch ( a3 )
    {
      case 1u:
        sub_1800238F0(a2);
        v7 = v10;
        return sub_180022800(a2, v7);
      case 2u:
        if ( v11 == 9 )
        {
          sub_1800238F0(a2);
          v7 = v12;
          return sub_180022800(a2, v7);
        }
        break;
      case 3u:
      case 4u:
      case 5u:
        break;
      case 6u:
        sub_1800238F0(a2);
        v7 = v13;
        return sub_180022800(a2, v7);
      default:
        return 2147549183LL;
    }
    if ( (v9 & 2) != 0 )
      return sub_180082760(a3, &v9, a2);
    else
      return 2147500037LL;
  }
  return result;
}
