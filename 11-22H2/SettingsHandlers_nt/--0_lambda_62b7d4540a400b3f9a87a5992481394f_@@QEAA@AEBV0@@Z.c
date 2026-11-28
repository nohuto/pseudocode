/*
 * XREFs of ??0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z @ 0x1801F6874
 * Callers:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801F4578 (--$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801FC880 (-_Copy@-$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801FD4D0 (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a59924813.c)
 * Callees:
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x1801F6ABC (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z.c)
 */

_lambda_62b7d4540a400b3f9a87a5992481394f_ *__fastcall _lambda_62b7d4540a400b3f9a87a5992481394f_::_lambda_62b7d4540a400b3f9a87a5992481394f_(
        _lambda_62b7d4540a400b3f9a87a5992481394f_ *this,
        const struct _lambda_62b7d4540a400b3f9a87a5992481394f_ *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1

  v2 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *(_OWORD *)this = v2;
  *((_OWORD *)this + 1) = v4;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (_lambda_62b7d4540a400b3f9a87a5992481394f_ *)((char *)this + 40),
    (const struct _lambda_62b7d4540a400b3f9a87a5992481394f_ *)((char *)a2 + 40));
  return this;
}
