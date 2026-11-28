/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@J@details@wil@@UEAAJXZ @ 0x1800BB320
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_d0256a6651436033518fd42b4fbcf8fe_@@QEBAJXZ @ 0x1800BB348 (--R_lambda_d0256a6651436033518fd42b4fbcf8fe_@@QEBAJXZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_d0256a6651436033518fd42b4fbcf8fe_ &,long>::Run(
        __int64 a1)
{
  **(_DWORD **)(a1 + 16) = _lambda_d0256a6651436033518fd42b4fbcf8fe_::operator()(*(_QWORD *)(a1 + 8));
  return 0LL;
}
