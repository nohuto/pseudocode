/*
 * XREFs of _lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()
 * Callers:
 *     GreGetRandomRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v4 = a3;
  if ( a3 )
  {
    return (unsigned int)RGNOBJAPI::bCopy(a2, (__int64)&v4, a3, a2) != 0 ? 1 : -1;
  }
  return result;
}
