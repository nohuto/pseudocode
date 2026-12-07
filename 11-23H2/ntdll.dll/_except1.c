/*
 * XREFs of _except1
 * Callers:
 *     fabs
 * Callees:
 *     __security_check_cookie
 *     _ctrlfp
 *     _errcode
 *     _handle_exc
 *     _raise_exc_ex
 *     _set_errno_from_matherr
 *     _umatherr
 */

double __fastcall except1(unsigned int a1, int a2, double a3, double a4, __int64 a5)
{
  __int64 v5; // rbx
  char v7; // di
  int v8; // eax
  __int64 v10; // [rsp+38h] [rbp-71h]
  double v11; // [rsp+48h] [rbp-61h] BYREF
  double v12; // [rsp+50h] [rbp-59h] BYREF
  _DWORD v13[16]; // [rsp+58h] [rbp-51h] BYREF
  int v14; // [rsp+98h] [rbp-11h]

  v5 = a5;
  v12 = a3;
  v11 = a4;
  v7 = a1;
  if ( !(unsigned int)handle_exc(a1, &v11, a5) )
  {
    v14 &= ~1u;
    raise_exc_ex(v13, &a5, v7, a2, &v12, &v11, 0);
    v5 = a5;
  }
  v8 = errcode(v7);
  if ( !matherr_flag && v8 )
  {
    return umatherr(v8, a2, a3, 0.0, v11, v5, v10);
  }
  set_errno_from_matherr(v8);
  ctrlfp(v5, 65472);
  return v11;
}
