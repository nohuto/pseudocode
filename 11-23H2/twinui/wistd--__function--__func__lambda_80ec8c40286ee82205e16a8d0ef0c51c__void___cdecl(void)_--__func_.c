/*
 * XREFs of wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_ @ 0x1800C16F4
 * Callers:
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_80ec8c40286ee82205e16a8d0ef0c51c__void_ @ 0x1800C1574 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_80ec8c40286ee82205e16a.c)
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::__move @ 0x1800C1AA0 (wistd--__function--__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_--__move.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = off_180453338;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
