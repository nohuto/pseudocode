/*
 * XREFs of wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = off_180451750;
  return a1;
}
