/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226268
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802238C0 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18002538C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180025604 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180222F50 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180222F50.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  char v4; // al
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _WORD *v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD v14[4]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v17[9]; // [rsp+98h] [rbp-19h] BYREF
  _WORD v18[3]; // [rsp+E2h] [rbp+31h] BYREF

  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  while ( v5 != v6 )
  {
    if ( v5[2] )
    {
      if ( !v4 )
        std::wstring::push_back(a2, 46);
      std::wstring::append(a2, v5);
    }
    else
    {
      v7 = v5[4];
      if ( v7 == -2LL )
      {
        v8 = std::wstring::wstring(v17, L"*");
        v3 |= 2u;
      }
      else
      {
        v10 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v18, v7);
        std::wstring::wstring(v14, v10, v18);
        v8 = v14;
        v3 |= 0x1Cu;
      }
      v11 = std::operator+<wchar_t>((__int64)v16, v9, (__int64)v8);
      v12 = (_QWORD *)std::operator+<wchar_t>((__int64)v15, v11, 0x5Du);
      std::wstring::append(a2, v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
