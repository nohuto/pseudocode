/*
 * XREFs of ??0_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@AEBV0@@Z
 * Callers:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callees:
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z
 */

_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *__fastcall _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_(
        _lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *this,
        const struct _lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *)((char *)this + 40),
    (const struct _lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *)((char *)a2 + 40));
  return this;
}
