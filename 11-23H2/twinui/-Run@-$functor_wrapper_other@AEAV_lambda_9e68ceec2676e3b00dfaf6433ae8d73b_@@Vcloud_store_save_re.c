/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_9e68ceec2676e3b00dfaf6433ae8d73b_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D0840
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@QEAA@XZ @ 0x1800CED18 (--R_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_9e68ceec2676e3b00dfaf6433ae8d73b_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_a6a564a92764eeadaa6dfbc74b1ef66e_::operator()(
    *(_QWORD *)(a1 + 8),
    (wil::cloud_store_save_result *)&v6,
    a3,
    a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
