/*
 * XREFs of ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803123F0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800BDE84 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026FCA4 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026FE48 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  const char *v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // r10
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 196) && *(_DWORD *)(a1 + 192) != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
  }
  Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v8 = std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v18);
    try
    {
      *(_OWORD *)v17 = *(_OWORD *)v8;
      v10 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
              v9 + 464,
              (__int64)v17,
              (Microsoft::Diagnostics::ScenarioInst *)a4,
              a3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x35,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                             v11);
    }
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v10);
      return v12;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 176) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x30,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        v7);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), v18);
    v15 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid(
            v14,
            (__m128i *)v17,
            (Microsoft::Diagnostics::ScenarioInst *)a4,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  return 0LL;
}
