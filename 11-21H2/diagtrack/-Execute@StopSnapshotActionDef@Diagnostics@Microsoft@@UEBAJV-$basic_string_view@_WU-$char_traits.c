/*
 * XREFs of ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D6AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025C384 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025C528 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  __m128i v20; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 196) && *(_DWORD *)(a1 + 192) != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
  }
  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v10 = (_QWORD *)(a1 + 128);
    v11 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    try
    {
      v20.m128i_i64[0] = (__int64)v10;
      v20.m128i_i64[1] = v11;
      v12 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
              (__int64)EscalationEngine + 464,
              (__int64)&v20,
              (__int64)a4,
              a3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x35,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                             v13);
    }
    v14 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v12);
      return v14;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 176) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x30,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        v9);
    v16 = (_QWORD *)(a1 + 160);
    v17 = v16[2];
    if ( v16[3] >= 8uLL )
      v16 = (_QWORD *)*v16;
    v20.m128i_i64[0] = (__int64)v16;
    v20.m128i_i64[1] = v17;
    v18 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid(v8, &v20, (__int64)a4, a3);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v18);
      return v19;
    }
  }
  return 0LL;
}
