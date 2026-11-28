/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1801E85CC
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1800AAFC4 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,Microsoft::Diagnostics::EscalationUploadAction,std::wstring &,bool,bool,bool &>(
        __int64 *a1,
        char *a2,
        _QWORD *a3,
        char *a4,
        char *a5,
        char *a6)
{
  _DWORD *v10; // r14
  __int64 v11; // rbp
  char v12; // dl
  char v13; // cl
  __int64 v14; // rax
  __m128i v16; // [rsp+30h] [rbp-28h] BYREF

  v10 = operator new(0x40uLL);
  *(_OWORD *)v10 = 0LL;
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  v11 = (__int64)(v10 + 4);
  v12 = *a6;
  v13 = *a5;
  v14 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v16.m128i_i64[0] = (__int64)a3;
  v16.m128i_i64[1] = v14;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(v11, *a2, &v16, *a4, v13, v12);
  *a1 = v11;
  a1[1] = (__int64)v10;
  return a1;
}
