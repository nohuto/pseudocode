/*
 * XREFs of _lambda_a1dde36a192c16a5f15f2fb81ec07af0_::__lambda_a1dde36a192c16a5f15f2fb81ec07af0_ @ 0x1801E8BD8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Delete_this @ 0x1801FF290 (std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_--_Delete_this.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$35 @ 0x180320A40 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$99 @ 0x180320AC6 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$99.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_a1dde36a192c16a5f15f2fb81ec07af0_::__lambda_a1dde36a192c16a5f15f2fb81ec07af0_(_QWORD *a1)
{
  __int64 v2; // rdx
  std::_Ref_count_base *v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 11));
  v3 = (std::_Ref_count_base *)a1[10];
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
