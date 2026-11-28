/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1801F53D0
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1800450CC (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,Microsoft::Diagnostics::EscalationUploadAction,std::wstring &,bool,bool,bool &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3,
        char *a4)
{
  char v8; // r8
  char v9; // r9
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+8h]

  v13 = operator new(0x40uLL);
  *(_OWORD *)v13 = 0LL;
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(a3, &v12);
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
    (__int64)(v13 + 4),
    *a2,
    (unsigned int)&v11,
    *a4,
    v8,
    v9);
  *a1 = v13 + 4;
  a1[1] = v13;
  return a1;
}
