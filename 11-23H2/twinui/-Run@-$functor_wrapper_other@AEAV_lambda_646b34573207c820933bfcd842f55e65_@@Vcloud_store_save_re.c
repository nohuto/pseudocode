/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_646b34573207c820933bfcd842f55e65_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D0600
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_4b0cf92e9c196f6155c2274c4fef5b26_@@QEAA@XZ @ 0x1800CEA10 (--R_lambda_4b0cf92e9c196f6155c2274c4fef5b26_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_646b34573207c820933bfcd842f55e65_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_4b0cf92e9c196f6155c2274c4fef5b26_::operator()(
    *(_QWORD *)(a1 + 8),
    (wil::cloud_store_save_result *)&v6,
    a3,
    a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
