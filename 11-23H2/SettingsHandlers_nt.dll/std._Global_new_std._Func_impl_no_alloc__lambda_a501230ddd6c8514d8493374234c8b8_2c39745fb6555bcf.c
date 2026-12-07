/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_a501230ddd6c8514d8493374234c8b81_@@@Z
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callees:
 *     ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@$$QEAV0@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@1@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_a501230ddd6c8514d8493374234c8b81_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,>,_lambda_a501230ddd6c8514d8493374234c8b81_>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(224LL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_a501230ddd6c8514d8493374234c8b81_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,>::`vftable';
  *(_OWORD *)(v2 + 1) = *(_OWORD *)a1;
  *(_OWORD *)(v2 + 3) = *(_OWORD *)(a1 + 16);
  *((_BYTE *)v2 + 40) = *(_BYTE *)(a1 + 32);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((__int64)(v2 + 6), a1 + 40);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
