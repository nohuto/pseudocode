/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803098A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180102320 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180309C94 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180335F48 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180335FC8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // r14
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v11; // ebx
  __int64 v12; // rdx
  _QWORD *ScenarioDef; // rax
  __int16 v15; // bx
  _QWORD *v16; // rax
  char v17; // [rsp+28h] [rbp-31h]
  __int64 v18; // [rsp+40h] [rbp-19h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v23; // [rsp+C0h] [rbp+67h] BYREF

  v8 = (_QWORD *)((char *)this + 128);
  *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, &v20);
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(v19);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !IsBinaryPresent )
  {
    v11 = -2017128396;
    v12 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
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
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v19);
  v15 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*ScenarioDef + 80LL))(*ScenarioDef, &v23);
  if ( v19[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19[1]);
  if ( v15 != 1 )
  {
    v19[0] = (std::_Ref_count_base *)L"%windir%\\system32\\dsregcmd.exe";
    v19[1] = (std::_Ref_count_base *)30;
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v21);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v20, (__int64 *)v19) )
      return 2277838878LL;
  }
  v18 = 0LL;
  v16 = std::wstring::wstring(v21, (__int64)this + 168);
  v20 = *a2;
  v17 = 1;
  v11 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(this, &v20, a4, a3, v16, v17, &v18);
  if ( v11 < 0 )
  {
    v12 = 172LL;
    goto LABEL_3;
  }
  *(_QWORD *)(a3 + 24) = v18;
  return 0LL;
}
