/*
 * XREFs of wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_ @ 0x18017BEEC
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18017BF20 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::__move @ 0x18017CC70 (wistd--__function--__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_--__move.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl_void__::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl_void__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_1802FA3B0;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
