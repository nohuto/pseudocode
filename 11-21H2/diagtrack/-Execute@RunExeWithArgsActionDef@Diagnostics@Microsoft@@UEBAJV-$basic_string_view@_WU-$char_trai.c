/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CDAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180145158 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802CDEF0 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802FB620 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  std::_Ref_count_base *v8; // rdi
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rax
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v13; // ebx
  __int64 v14; // rdx
  _QWORD *ScenarioDef; // rax
  __int16 v17; // bx
  std::_Ref_count_base *v18; // rax
  _QWORD *v19; // rax
  char v20; // [rsp+28h] [rbp-58h]
  __int128 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22[4]; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  char v25; // [rsp+B0h] [rbp+30h] BYREF

  v8 = (Microsoft::Diagnostics::RunExeWithArgsActionDef *)((char *)this + 128);
  v9 = *((_QWORD *)this + 18);
  v10 = v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v10 = *(std::_Ref_count_base **)v8;
  *(_QWORD *)&v21 = v10;
  *((_QWORD *)&v21 + 1) = v9;
  *(_OWORD *)v23 = v21;
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(v23);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !IsBinaryPresent )
  {
    v13 = -2017128396;
    v14 = 154LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( !IsParsedActionPermitted )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x87C5101ELL);
    return 2277838878LL;
  }
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v23);
  v17 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*ScenarioDef + 80LL))(*ScenarioDef, &v25);
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  if ( v17 != 1 )
  {
    v22[0] = (__int64)L"%windir%\\system32\\dsregcmd.exe";
    v22[1] = 30LL;
    v18 = (std::_Ref_count_base *)*((_QWORD *)v8 + 2);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(std::_Ref_count_base **)v8;
    v23[0] = v8;
    v23[1] = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v23, v22) )
      return 2277838878LL;
  }
  *(_QWORD *)&v21 = 0LL;
  v19 = std::wstring::wstring(v22, (__int64)this + 168);
  *(_OWORD *)v23 = *a2;
  v20 = 1;
  v13 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(this, v23, a4, a3, v19, v20, &v21);
  if ( v13 < 0 )
  {
    v14 = 172LL;
    goto LABEL_5;
  }
  *(_QWORD *)(a3 + 24) = v21;
  return 0LL;
}
