/*
 * XREFs of ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180164148
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180101FB0 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180232864 (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(
        __int64 a1,
        _BYTE *a2,
        Microsoft::Diagnostics::ScenarioInst *a3)
{
  char v6; // bp
  _QWORD *ScenarioDef; // rax
  char v8; // r9
  __int64 v9; // rdx
  bool v10; // si
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-20h]

  v6 = 0;
  v10 = 0;
  if ( !*(_BYTE *)(a1 + 41) )
  {
    ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef((__int64)a3, &v12);
    v6 = 1;
    LOBYTE(v9) = v8;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*ScenarioDef + 200LL))(*ScenarioDef, v9) )
    {
      if ( *(_BYTE *)(a1 + 40) )
        v10 = 1;
    }
  }
  if ( (v6 & 1) != 0 && v13 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13);
  if ( v10 )
  {
    if ( Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(a3) || *(_BYTE *)(a1 + 40) == 2 )
      *a2 = 2;
    else
      *a2 = 1;
  }
  else
  {
    *a2 = 0;
  }
  return a2;
}
