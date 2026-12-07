/*
 * XREFs of wistd::__function::__func__lambda_27712ad343f84f6853f98558e27f6df9__void___cdecl(void)_::__move
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_27712ad343f84f6853f98558e27f6df9__void___cdecl_void__::__move(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  a2[1] = 0LL;
  a2[2] = 0LL;
  *a2 = &off_180174CA0;
  a2[1] = a1[1];
  a2[2] = a1[2];
  a1[1] = 0LL;
  a1[2] = 0LL;
  result = a1[3];
  a2[3] = result;
  return result;
}
