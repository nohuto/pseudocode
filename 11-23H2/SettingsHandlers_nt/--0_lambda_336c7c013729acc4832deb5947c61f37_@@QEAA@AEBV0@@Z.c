/*
 * XREFs of ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x1801CDAF4
 * Callers:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x1801CC88C (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801CF450 (-_Copy@-$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CF950 (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61.c)
 * Callees:
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x1801CDA74 (--0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z.c)
 */

_lambda_336c7c013729acc4832deb5947c61f37_ *__fastcall _lambda_336c7c013729acc4832deb5947c61f37_::_lambda_336c7c013729acc4832deb5947c61f37_(
        _lambda_336c7c013729acc4832deb5947c61f37_ *this,
        const struct _lambda_336c7c013729acc4832deb5947c61f37_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b_(
    (_lambda_336c7c013729acc4832deb5947c61f37_ *)((char *)this + 40),
    (const struct _lambda_336c7c013729acc4832deb5947c61f37_ *)((char *)a2 + 40));
  return this;
}
