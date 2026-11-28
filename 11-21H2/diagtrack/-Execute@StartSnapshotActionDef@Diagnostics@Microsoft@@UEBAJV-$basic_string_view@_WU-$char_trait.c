/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D4A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025B530 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025B860 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  const char *v8; // r9
  char v9; // cl
  char v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  int started; // eax
  const char *v15; // r9
  unsigned int v16; // ebx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  __m128i v23; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 132) && *(_DWORD *)(a1 + 128) != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
  }
  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v9 = *(_BYTE *)(a1 + 209);
    v10 = *(_BYTE *)(a1 + 208);
    v11 = *(_QWORD *)(a1 + 200);
    v12 = (_QWORD *)(a1 + 136);
    v13 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    try
    {
      v23.m128i_i64[0] = (__int64)v12;
      v23.m128i_i64[1] = v13;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  (struct Microsoft::Diagnostics::EscalationEngine *)((char *)EscalationEngine + 464),
                  &v23,
                  v11,
                  v10,
                  v9,
                  a3,
                  (__int64)a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x36,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v15);
    }
    v16 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v16;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 184) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x31,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        v8);
    v18 = *(_QWORD *)(a1 + 200);
    v19 = (_QWORD *)(a1 + 168);
    v20 = v19[2];
    if ( v19[3] >= 8uLL )
      v19 = (_QWORD *)*v19;
    v23.m128i_i64[0] = (__int64)v19;
    v23.m128i_i64[1] = v20;
    v21 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            (struct Microsoft::Diagnostics::EscalationEngine *)((char *)EscalationEngine + 464),
            &v23,
            v18,
            a3,
            (__int64)a4);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  return 0LL;
}
