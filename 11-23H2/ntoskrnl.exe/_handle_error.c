/*
 * XREFs of _handle_error
 * Callers:
 *     sqrt
 * Callees:
 *     __security_check_cookie
 *     _call_matherr
 *     _ctrlfp
 *     _exception_enabled
 *     _raise_exc
 *     memset
 *     xHalTimerWatchdogStop
 */

double __fastcall handle_error(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        double a7,
        __int64 a8,
        int a9)
{
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // xmm6_8
  __int64 v19; // [rsp+28h] [rbp-B1h]
  double v20; // [rsp+48h] [rbp-91h] BYREF
  __int64 v21; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v22[14]; // [rsp+58h] [rbp-81h] BYREF

  v21 = ctrlfp(8064, 65472);
  v20 = *(double *)&a3;
  v13 = exception_enabled(a5, v21);
  v17 = a8;
  if ( !v13 )
  {
    memset(v22, 0, sizeof(v22));
    if ( a9 == 2 )
    {
      v22[6] = a8;
      LODWORD(v22[8]) = 3;
    }
    raise_exc((unsigned int *)v22, (unsigned __int64 *)&v21, a5, a2, (unsigned int *)&a7, (unsigned int *)&v20);
  }
  if ( !matherr_flag && a4 )
  {
    return call_matherr(a4, a6, a1, a7, v17, v20, v21);
  }
  xHalTimerWatchdogStop(a4, v14, v15, v16, v19);
  ctrlfp(v21, 65472);
  return v20;
}
