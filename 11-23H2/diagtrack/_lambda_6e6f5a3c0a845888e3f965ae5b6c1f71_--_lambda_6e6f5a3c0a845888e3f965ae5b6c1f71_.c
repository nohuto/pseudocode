/*
 * XREFs of _lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_::_lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_ @ 0x1801F45CC
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DF100 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_::_Copy @ 0x180208340 (std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_--_Copy.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180108C88 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_::_lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 8, a2 + 8);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 72),
    (_QWORD *)(a2 + 72));
  std::wstring::wstring((_QWORD *)(a1 + 88), a2 + 88);
  return a1;
}
