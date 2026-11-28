/*
 * XREFs of wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_ @ 0x1800930AC
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180007038 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18014BBC0 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_180451750;
  return a1;
}
