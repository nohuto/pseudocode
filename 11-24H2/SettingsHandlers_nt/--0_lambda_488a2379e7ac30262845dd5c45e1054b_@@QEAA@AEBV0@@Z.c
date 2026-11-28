/*
 * XREFs of ??0_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@AEBV0@@Z @ 0x180132404
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x180131490 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_s.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1801315D0 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x18021D0A0 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_s.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x18021D770 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_.c)
 * Callees:
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x180132540 (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z.c)
 */

_lambda_488a2379e7ac30262845dd5c45e1054b_ *__fastcall _lambda_488a2379e7ac30262845dd5c45e1054b_::_lambda_488a2379e7ac30262845dd5c45e1054b_(
        _lambda_488a2379e7ac30262845dd5c45e1054b_ *this,
        const struct _lambda_488a2379e7ac30262845dd5c45e1054b_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::_lambda_a43da51a4db1976b8cf7c7bbb62121fb_(
    (_lambda_488a2379e7ac30262845dd5c45e1054b_ *)((char *)this + 40),
    (const struct _lambda_488a2379e7ac30262845dd5c45e1054b_ *)((char *)a2 + 40));
  return this;
}
