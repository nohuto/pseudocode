/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_ec69d4d4f4b67faf2d547686ec1c2ffc_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D0AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ @ 0x1800CEE9C (--R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_ec69d4d4f4b67faf2d547686ec1c2ffc_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_::operator()(*(_QWORD **)(a1 + 8), (__int64)&v6, a3, a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
