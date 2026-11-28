/*
 * XREFs of _lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_::__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_ @ 0x1801F5AF8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__0_ @ 0x1801F3E08 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965ae.c)
 *     std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_::_Delete_this @ 0x1802095F0 (std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_--_Delete_this.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$35 @ 0x1803503EC (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$35.c)
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__0__::_1_::dtor$0 @ 0x18035CEE1 (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965a.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_::__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 (__fastcall ***v3)(); // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 11));
  v3 = (__int64 (__fastcall ***)())a1[10];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (_QWORD *)a1[8];
  v5 = a1 + 1;
  if ( v4 )
  {
    LOBYTE(v2) = v4 != v5;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, v2);
    v5[7] = 0LL;
  }
}
