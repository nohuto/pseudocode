/*
 * XREFs of _handle_error
 * Callers:
 *     _pow_special
 *     log10
 * Callees:
 *     __security_check_cookie
 *     _call_matherr
 *     _ctrlfp
 *     _exception_enabled
 *     _raise_exc
 *     _set_errno_from_matherr
 *     memset
 */

double __fastcall handle_error(
        char *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        double a7,
        double a8,
        int a9)
{
  BOOL v13; // eax
  double v14; // xmm6_8
  double v16; // [rsp+48h] [rbp-91h] BYREF
  __int64 v17; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v18[14]; // [rsp+58h] [rbp-81h] BYREF

  v17 = ctrlfp(8064, 65472);
  v16 = *(double *)&a3;
  v13 = exception_enabled(a5, v17);
  v14 = a8;
  if ( !v13 )
  {
    memset(v18, 0, sizeof(v18));
    if ( a9 == 2 )
    {
      *(double *)&v18[6] = a8;
      LODWORD(v18[8]) = 3;
    }
    raise_exc((unsigned int *)v18, (unsigned __int64 *)&v17, a5, a2, (unsigned int *)&a7, (unsigned int *)&v16);
  }
  if ( !matherr_flag && a4 )
  {
    return call_matherr(a4, a6, a1, a7, v14, v16, v17);
  }
  set_errno_from_matherr(a4);
  ctrlfp(v17, 65472);
  return v16;
}
