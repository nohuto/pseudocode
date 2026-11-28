/*
 * XREFs of ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x180049F84
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004931C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180074970 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C33F0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180231144 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(
        Microsoft::Diagnostics::ScenarioInst *this,
        bool *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(); // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 (__fastcall ***v13)(); // rdx
  __int64 v14; // rbx
  char v15; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)(v5 + 136) )
  {
    v6 = *(_QWORD *)(v5 + 152);
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = *(_QWORD *)(v5 + 144);
    v8 = v7;
    v9 = *(__int64 (__fastcall ****)())(v5 + 152);
    v10 = *((_QWORD *)this + 6);
    v11 = *(_QWORD *)(v10 + 168);
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v8 = v7;
    }
    v12 = *(_QWORD *)(v10 + 160);
    v13 = *(__int64 (__fastcall ****)())(v10 + 168);
    if ( !v7 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x80070057LL,
        v7);
    if ( v12 )
    {
      v14 = *(_QWORD *)(v12 + 264);
      v15 = *(_BYTE *)(v8 + 697) ^ *(_BYTE *)(v12 + 697);
    }
    else
    {
      v14 = *(_QWORD *)((char *)this + 36);
      v15 = *(_BYTE *)(v8 + 697);
    }
    v4 = v14 - *(_QWORD *)(v8 + 264);
    *a2 = (v15 & 8) != 0;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return v4 / 0x2710;
}
