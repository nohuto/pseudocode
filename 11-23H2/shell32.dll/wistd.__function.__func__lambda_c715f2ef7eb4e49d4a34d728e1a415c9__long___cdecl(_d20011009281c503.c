/*
 * XREFs of wistd::__function::__func__lambda_c715f2ef7eb4e49d4a34d728e1a415c9__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall wistd::__function::__func__lambda_c715f2ef7eb4e49d4a34d728e1a415c9__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD **a4)
{
  __int64 *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  v5 = *a3;
  v6 = *a4;
  v7 = *a2;
  LODWORD(v9[0]) = v5;
  result = SHLoadIndirectStringInternal(*v4, v7, v5, (__int64)v9, v9[0], v9[1]);
  if ( (int)result >= 0 )
  {
    *v6 = LODWORD(v9[0]);
  }
  return result;
}
