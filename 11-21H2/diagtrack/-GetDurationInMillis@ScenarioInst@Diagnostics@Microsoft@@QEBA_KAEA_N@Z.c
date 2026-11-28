/*
 * XREFs of ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x18004CDA4
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004C14C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180225CC4 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(
        Microsoft::Diagnostics::ScenarioInst *this,
        bool *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  __int64 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r11
  __int64 v9; // r8
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  char v13; // al
  int v15[2]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)(v5 + 136) )
  {
    v6 = (__int64 *)(v5 + 144);
    v7 = *(volatile signed __int32 **)(v5 + 152);
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 2);
      v7 = *(volatile signed __int32 **)(v5 + 152);
      v5 = *((_QWORD *)this + 6);
    }
    v8 = *v6;
    v9 = *v6;
    *(_QWORD *)v15 = *v6;
    v10 = *(volatile signed __int32 **)(v5 + 168);
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      v10 = *(volatile signed __int32 **)(v5 + 168);
      v9 = *(_QWORD *)v15;
    }
    v11 = *(_QWORD *)(v5 + 160);
    if ( !v8 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x238,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x80070057LL,
        v15[0]);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 256);
      v13 = *(_BYTE *)(v9 + 641) ^ *(_BYTE *)(v11 + 641);
    }
    else
    {
      v12 = *(_QWORD *)((char *)this + 36);
      v13 = *(_BYTE *)(v9 + 641);
    }
    v4 = v12 - *(_QWORD *)(v9 + 256);
    *a2 = (v13 & 8) != 0;
    if ( v10 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  }
  return v4 / 0x2710;
}
