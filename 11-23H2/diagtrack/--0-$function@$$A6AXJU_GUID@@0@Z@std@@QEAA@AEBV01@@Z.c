/*
 * XREFs of ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180108C88
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DF100 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71___ @ 0x1801F3958 (std--_Global_new_std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___.c)
 *     _lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_::_lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_ @ 0x1801F45CC (_lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_--_lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
