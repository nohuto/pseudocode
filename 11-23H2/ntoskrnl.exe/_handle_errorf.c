/*
 * XREFs of _handle_errorf
 * Callers:
 *     sqrtf
 * Callees:
 *     __security_check_cookie
 *     _call_matherr
 *     _ctrlfp
 *     _exception_enabled
 *     _raise_excf
 *     memset
 *     xHalTimerWatchdogStop
 */

float __fastcall handle_errorf(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        float a7,
        unsigned int a8,
        int a9)
{
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  float v17; // xmm6_4
  __int64 v19; // [rsp+28h] [rbp-B1h]
  __int64 v20; // [rsp+48h] [rbp-91h] BYREF
  __int64 v21; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v22[28]; // [rsp+58h] [rbp-81h] BYREF

  v21 = ctrlfp(8064, 65472);
  LODWORD(v20) = a3;
  v13 = exception_enabled(a5, v21);
  v17 = *(float *)&a8;
  if ( !v13 )
  {
    memset(v22, 0, sizeof(v22));
    if ( a9 == 2 )
    {
      v22[12] = a8;
      v22[16] = 1;
    }
    raise_excf(v22, (unsigned __int64 *)&v21, a5, a2, (unsigned int *)&a7, (unsigned int *)&v20);
  }
  if ( !matherr_flag && a4 )
  {
    return call_matherr(a4, a6, a1, a7, COERCE__INT64(v17), *(float *)&v20, v21);
  }
  xHalTimerWatchdogStop(a4, v14, v15, v16, v19);
  ctrlfp(v21, 65472);
  return *(float *)&v20;
}
