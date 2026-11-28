/*
 * XREFs of ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x180073F74
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180073DF0 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rcx

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v4 + 8));
        v4 += 40LL;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    v10 = 8 * ((a1[2] - v4) >> 3);
    if ( v10 >= 0x1000 )
    {
      v12 = *(_QWORD *)(v4 - 8);
      v10 += 39LL;
      if ( (unsigned __int64)(v4 - v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v10);
        __debugbreak();
        JUMPOUT(0x18007404ELL);
      }
      v4 = *(_QWORD *)(v4 - 8);
    }
    operator delete((void *)v4, v10);
  }
  *a1 = a2;
  result = 5 * a4;
  a1[1] = a2 + 40 * a3;
  a1[2] = a2 + 40 * a4;
  return result;
}
