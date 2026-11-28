/*
 * XREFs of ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D5F40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025B224 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  __int64 result; // rax
  __m128i v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 164) && *(_DWORD *)(a1 + 160) != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
  }
  Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  v7 = (_QWORD *)(a1 + 128);
  v8 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v13.m128i_i64[0] = (__int64)v7;
  v13.m128i_i64[1] = v8;
  try
  {
    v9 = Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(v8, &v13, (__int64)a4, a3);
    v11 = v9;
    if ( v9 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
        (const char *)(unsigned int)v9);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                           v10);
  }
  return result;
}
