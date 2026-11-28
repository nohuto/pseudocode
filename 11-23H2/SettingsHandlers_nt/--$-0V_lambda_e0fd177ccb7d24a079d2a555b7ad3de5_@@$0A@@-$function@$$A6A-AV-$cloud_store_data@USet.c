/*
 * XREFs of ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x18005844C
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180064E78 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@QEAA@$$QEAV0@@Z @ 0x18005D60C (--0_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@1@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z@QEAA@XZ @ 0x18005FB04 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc.c)
 */

__int64 __fastcall std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rdi
  _QWORD v6[3]; // [rsp+20h] [rbp-28h] BYREF

  v6[1] = a1;
  v6[2] = a2;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = (char *)operator new(0xE0uLL);
  v6[0] = v4;
  *(_QWORD *)v4 = &std::_Func_impl_no_alloc<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,>::`vftable';
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a2 + 16);
  v4[40] = *(_BYTE *)(a2 + 32);
  _lambda_45cf722d3e94ecc5e0c307c5272a3adf_::_lambda_45cf722d3e94ecc5e0c307c5272a3adf_(v4 + 48, a2 + 40);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  *(_QWORD *)(a1 + 56) = v4;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)(a2 + 40));
  return a1;
}
