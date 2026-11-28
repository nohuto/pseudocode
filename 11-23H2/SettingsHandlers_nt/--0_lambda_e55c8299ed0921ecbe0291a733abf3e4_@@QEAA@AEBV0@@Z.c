/*
 * XREFs of ??0_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@QEAA@AEBV0@@Z @ 0x1801C44A0
 * Callers:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x1801C1C48 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801CA200 (-_Copy@-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CAC78 (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf.c)
 * Callees:
 *     ??0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@AEBV0@@Z @ 0x1801C41EC (--0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@AEBV0@@Z.c)
 */

_lambda_e55c8299ed0921ecbe0291a733abf3e4_ *__fastcall _lambda_e55c8299ed0921ecbe0291a733abf3e4_::_lambda_e55c8299ed0921ecbe0291a733abf3e4_(
        _lambda_e55c8299ed0921ecbe0291a733abf3e4_ *this,
        const struct _lambda_e55c8299ed0921ecbe0291a733abf3e4_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_7257eba1355171cd3988497fa14e638b_::_lambda_7257eba1355171cd3988497fa14e638b_(
    (_lambda_e55c8299ed0921ecbe0291a733abf3e4_ *)((char *)this + 40),
    (const struct _lambda_e55c8299ed0921ecbe0291a733abf3e4_ *)((char *)a2 + 40));
  return this;
}
