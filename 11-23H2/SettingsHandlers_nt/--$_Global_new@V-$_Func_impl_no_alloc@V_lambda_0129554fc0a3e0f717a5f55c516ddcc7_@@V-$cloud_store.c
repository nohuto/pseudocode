/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x1801CC524
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CF864 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Win.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@1@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z@QEAA@XZ @ 0x18005FB04 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc.c)
 *     ??0_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@QEAA@$$QEAV0@@Z @ 0x1801CDB30 (--0_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@QEAA@$$QEAV0@@Z.c)
 */

_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0xE0uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>::`vftable';
  *(_OWORD *)(v2 + 1) = *(_OWORD *)a1;
  *(_OWORD *)(v2 + 3) = *(_OWORD *)(a1 + 16);
  *((_BYTE *)v2 + 40) = *(_BYTE *)(a1 + 32);
  _lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_::_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_(v2 + 6, a1 + 40);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
