/*
 * XREFs of ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180137C80
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180223000 (--$_Emplace_reallocate@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v4; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rcx

  v4 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v4);
        v4 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v4 + 40);
      }
      while ( v4 != v9 );
      v4 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
    }
    v10 = 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 3);
    if ( v10 >= 0x1000 )
    {
      v12 = *((_QWORD *)v4 - 1);
      v10 += 39LL;
      if ( (unsigned __int64)v4 - v12 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v10);
        __debugbreak();
        JUMPOUT(0x180137D59LL);
      }
      v4 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)v4 - 1);
    }
    operator delete(v4, v10);
  }
  *(_QWORD *)a1 = a2;
  result = 5 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
