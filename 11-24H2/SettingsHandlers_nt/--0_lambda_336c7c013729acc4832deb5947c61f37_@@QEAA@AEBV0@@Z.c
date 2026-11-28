/*
 * XREFs of ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x18021FC88
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x18021D158 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_s.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x18021D824 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x18022827C (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_s.c)
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x18022850C (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_.c)
 * Callees:
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x18021FC08 (--0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z.c)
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
