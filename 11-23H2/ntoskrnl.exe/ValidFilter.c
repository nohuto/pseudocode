/*
 * XREFs of ValidFilter
 * Callers:
 *     PiDqQueryValidateQueryData
 * Callees:
 *     __security_check_cookie
 *     FilterEval
 *     ValidFilterExpression
 */

__int64 __fastcall ValidFilter(unsigned int a1, _DWORD *a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-50h] BYREF
  _OWORD *v8; // [rsp+40h] [rbp-48h]
  _OWORD v9[3]; // [rsp+48h] [rbp-40h] BYREF

  v6 = 0;
  v7[0] = 1;
  v7[1] = 0;
  v8 = v9;
  memset(v9, 0, sizeof(v9));
  if ( (unsigned int)FilterEval(
                       (__int64 (__fastcall *)(__int64, __int64, unsigned int *, unsigned int *, wchar_t **))GetPropertyFromPropArray,
                       (__int64)v7,
                       a1,
                       a2,
                       &v6) != -1073741811 )
  {
    v4 = 0;
    if ( !a1 )
    {
      return 1LL;
    }
    while ( ValidFilterExpression((__int64)&a2[14 * v4]) )
    {
      if ( ++v4 >= a1 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
