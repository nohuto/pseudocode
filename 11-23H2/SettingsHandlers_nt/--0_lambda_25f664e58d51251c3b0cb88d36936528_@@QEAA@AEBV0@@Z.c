/*
 * XREFs of ??0_lambda_25f664e58d51251c3b0cb88d36936528_@@QEAA@AEBV0@@Z @ 0x1801C40A4
 * Callers:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x1801C1B94 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801CA060 (-_Copy@-$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CAB7C (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936.c)
 * Callees:
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x1801C4390 (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z.c)
 */

_lambda_25f664e58d51251c3b0cb88d36936528_ *__fastcall _lambda_25f664e58d51251c3b0cb88d36936528_::_lambda_25f664e58d51251c3b0cb88d36936528_(
        _lambda_25f664e58d51251c3b0cb88d36936528_ *this,
        const struct _lambda_25f664e58d51251c3b0cb88d36936528_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::_lambda_a43da51a4db1976b8cf7c7bbb62121fb_(
    (_lambda_25f664e58d51251c3b0cb88d36936528_ *)((char *)this + 40),
    (const struct _lambda_25f664e58d51251c3b0cb88d36936528_ *)((char *)a2 + 40));
  return this;
}
