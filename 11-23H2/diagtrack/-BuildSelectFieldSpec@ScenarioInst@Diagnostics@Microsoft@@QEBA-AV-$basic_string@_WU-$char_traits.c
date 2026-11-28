/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x18022E86C
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18014D9C8 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180067420 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180071944 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180071944.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180231024 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180231808 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x180247670 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r14
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // r12
  Microsoft::Diagnostics::ScenarioStateModelDef **v8; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r13
  __int64 v10; // rsi
  __int64 v11; // r15
  char v12; // r12
  _QWORD *v13; // rbx
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *TransitionTrigger; // rax
  _QWORD *v17; // rax
  char v19; // [rsp+20h] [rbp-E0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h]
  __m128i v23; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-B0h]
  char v25[8]; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v26; // [rsp+60h] [rbp-A0h]
  __m128i v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Src[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[32]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v22 = a1;
  v24 = a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v19 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v21 = v7;
  while ( v6 != v7 )
  {
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 240LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v25);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v26 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v26);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 16);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 17);
    if ( v10 != v11 )
    {
      v12 = v19;
      do
      {
        if ( *(unsigned __int8 *)(v10 + 24) == v3 )
        {
          v13 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v10, v34);
          std::wstring::wstring(v31, L"::");
          TransitionTrigger = Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
                                (__int64)TransitionDefFromPathTuple,
                                &v28,
                                v14,
                                v15);
          std::wstring::operator std::wstring_view((_QWORD *)(*TransitionTrigger + 16LL), &v27);
          v23 = v27;
          v17 = Microsoft::Diagnostics::operator+(Src, &v23, v31);
          std::operator+<wchar_t>(v32, v17, v13);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          if ( v29 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v29);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
          v23 = *(__m128i *)std::wstring::operator std::wstring_view(v32, &v30);
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v12 = 1;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
          v3 = a3;
        }
        v10 += 32LL;
      }
      while ( v10 != v11 );
      v19 = v12;
      v7 = v21;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    a1 = v22;
  }
  return a2;
}
