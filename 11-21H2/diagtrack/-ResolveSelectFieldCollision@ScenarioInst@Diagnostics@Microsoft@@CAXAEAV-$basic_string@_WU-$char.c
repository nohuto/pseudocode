/*
 * XREFs of ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180225BA4
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223728 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802238C0 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(
        void **Src,
        char a2,
        __m128i *a3,
        char a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __m128i v8; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD Srca[4]; // [rsp+50h] [rbp-30h] BYREF

  if ( a4 )
  {
    if ( a4 != 1 )
    {
      if ( a4 == 2 )
      {
        if ( a2 )
        {
          std::wstring::wstring(v9, L",");
          v8 = *a3;
          v7 = Microsoft::Diagnostics::operator+(Srca, (__int64)v9, &v8);
          std::wstring::append(Src, v7);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
          goto LABEL_7;
        }
      }
      else
      {
        if ( a4 != 3 )
          return;
        if ( a2 )
        {
          std::wstring::wstring(v9, L"|");
          v8 = *a3;
          v6 = Microsoft::Diagnostics::operator+(Srca, (__int64)v9, &v8);
          std::wstring::append(Src, v6);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
LABEL_7:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
          return;
        }
      }
    }
  }
  else if ( a2 )
  {
    return;
  }
  std::wstring::assign<std::wstring_view,0>(Src, a3);
}
