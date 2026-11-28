/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0___ @ 0x1801E7F00
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x1800C6D14 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type @ 0x1801E93E4 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long__.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0___(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
  v4 = v2;
  *v2 = off_1803394E0;
  *((_BYTE *)v2 + 8) = *(_BYTE *)a1;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>((__int64)(v2 + 2), a1 + 8);
  v2[10] = 0LL;
  v2[11] = 0LL;
  v2[10] = *(_QWORD *)(a1 + 72);
  v2[11] = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v2[14] = 0LL;
  v2[15] = 0LL;
  *((_OWORD *)v2 + 6) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)v2 + 7) = *(_OWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_WORD *)(a1 + 88) = 0;
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
