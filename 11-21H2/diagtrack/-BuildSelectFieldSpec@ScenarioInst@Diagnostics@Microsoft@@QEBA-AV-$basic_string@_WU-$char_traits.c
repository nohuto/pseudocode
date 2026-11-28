/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802238C0
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18022592C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180037A58 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18007FEF0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180225BA4 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226268 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18023F218 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // rsi
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // r12
  Microsoft::Diagnostics::ScenarioStateModelDef **v8; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  __int16 v12; // cx
  char v13; // r12
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // rax
  char v19; // [rsp+20h] [rbp-E0h]
  _QWORD *v21; // [rsp+30h] [rbp-D0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v22; // [rsp+40h] [rbp-C0h]
  _QWORD v23[5]; // [rsp+50h] [rbp-B0h] BYREF
  char v24[8]; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v27; // [rsp+90h] [rbp-70h]
  __int64 v28[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v29[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD Src[4]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v31[32]; // [rsp+F8h] [rbp-8h] BYREF

  v23[4] = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v19 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v22 = v7;
  while ( v6 != v7 )
  {
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 208LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v24);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 13);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 14);
    if ( v10 != v11 )
    {
      v12 = a3;
      v13 = v19;
      do
      {
        if ( *(unsigned __int8 *)(v10 + 24) == v12 )
        {
          v21 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v10, v31);
          std::wstring::wstring(v29, L"::");
          v14 = (_QWORD *)(*Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
                              (__int64)TransitionDefFromPathTuple,
                              &v26)
                         + 16LL);
          v15 = v14[2];
          if ( v14[3] >= 8uLL )
            v14 = (_QWORD *)*v14;
          v23[0] = v14;
          v23[1] = v15;
          v16 = Microsoft::Diagnostics::operator+(Src, (__int64)v23, v29);
          std::operator+<wchar_t>(v28, v16, v21);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          v17 = v28;
          if ( v28[3] >= 8uLL )
            v17 = (__int64 *)v28[0];
          v23[2] = v17;
          v23[3] = v28[2];
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v13 = 1;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          v12 = a3;
        }
        v10 += 32LL;
      }
      while ( v10 != v11 );
      v19 = v13;
      v7 = v22;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
  }
  return a2;
}
