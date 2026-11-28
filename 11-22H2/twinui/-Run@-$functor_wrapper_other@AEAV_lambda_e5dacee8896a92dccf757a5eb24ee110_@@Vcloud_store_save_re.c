/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_e5dacee8896a92dccf757a5eb24ee110_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D1130
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_777f89f92da7e9b2dd922de265b48876_@@QEAA@XZ @ 0x1800CF214 (--R_lambda_777f89f92da7e9b2dd922de265b48876_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_e5dacee8896a92dccf757a5eb24ee110_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_777f89f92da7e9b2dd922de265b48876_::operator()(
    *(_QWORD *)(a1 + 8),
    (wil::cloud_store_save_result *)&v6,
    a3,
    a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
