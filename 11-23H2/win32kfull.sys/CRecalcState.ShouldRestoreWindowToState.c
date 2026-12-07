/*
 * XREFs of ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4CompareResult@1@W4CompareType@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qssss
 */

char __fastcall CRecalcState::ShouldRestoreWindowToState(CRecalcState *this, const struct tagWND *a2)
{
  char v4; // bl
  const struct tagWND *v5; // rdx
  char v6; // bp
  int WindowState; // eax
  __int64 v8; // r11
  char v9; // r8
  char v11; // dl
  char v12; // r8
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]

  if ( !CRecalcState::ShouldStoreAfterProcessing(this, a2) )
  {
    return 0;
  }
  v4 = 1;
  if ( (unsigned int)CMonitorTopology::CompareToCurrent(*((CMonitorTopology **)this + 2), 1) )
  {
    return 0;
  }
  v6 = *((_BYTE *)this + 61);
  if ( AdvancedWindowPos::HasFullscreenState(a2, v5) != v6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WindowState = AdvancedWindowPos::GetWindowState(a2);
      AdvancedWindowPos::GetStateString(WindowState);
      AdvancedWindowPos::GetStateString(*((_DWORD *)this + 6));
      WPP_RECORDER_AND_TRACE_SF_qssss(*(_QWORD *)(v8 + 24), v4, v9, gFullLog, v13, v14, v15, v16);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      gFullLog,
      5u,
      7u,
      0x1Au,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)a2,
      *(_DWORD *)(*((_QWORD *)this + 2) + 4LL));
  }
  return 1;
}
