/*
 * XREFs of ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 * Callers:
 *     ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callees:
 *     IsForegroundWindow
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcState::IsWindowEligibleForMinimize(CRecalcState *this, const struct tagWND *a2)
{
  __int64 v2; // rcx
  const struct tagWND *v3; // r8
  WPP_TRACE_CONTROL_BLOCK *v4; // r9
  char v5; // cl
  char v6; // dl
  USHORT v7; // r10
  char v9; // al

  v2 = *((_QWORD *)a2 + 5);
  v3 = a2;
  if ( (*(_BYTE *)(v2 + 30) & 2) == 0 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 37;
LABEL_8:
    WPP_RECORDER_AND_TRACE_SF_q(
      v4->Logger,
      v5,
      v6,
      (int)v4,
      4u,
      7u,
      v7,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)v3);
    return 0;
  }
  v9 = *(_BYTE *)(v2 + 31);
  if ( (v9 & 8) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 38;
    goto LABEL_8;
  }
  if ( (v9 & 0x10) == 0 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 39;
    goto LABEL_8;
  }
  if ( IsForegroundWindow((__int64)a2) )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 40;
    goto LABEL_8;
  }
  return 1;
}
