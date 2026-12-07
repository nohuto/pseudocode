/*
 * XREFs of ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callees:
 *     _IsTopLevelWindow
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcProp::IsWindowEligibleForRecalc(const struct tagWND *a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // r10
  char v3; // r8
  __int64 v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // r9
  USHORT v7; // cx
  char v8; // dl

  if ( !IsTopLevelWindow((__int64)a1) )
  {
    v6 = WPP_GLOBAL_Control;
    v3 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( !v8 && !v3 )
    {
      return 0;
    }
    v7 = 63;
    goto LABEL_34;
  }
  if ( *(char *)(*(_QWORD *)(v1 + 40) + 24LL) < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    v3 = 1;
    v7 = 64;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( !v8 && !v3 )
    {
      return 0;
    }
    goto LABEL_34;
  }
  v3 = 1;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 136) + 8LL);
  if ( *(_WORD *)v4 != *(_WORD *)(gpsi + 898LL) && (*(_BYTE *)(v4 + 10) & 1) == 0 )
  {
    return 1;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v8 || v3 )
  {
    v7 = 65;
LABEL_34:
    WPP_RECORDER_AND_TRACE_SF_q(
      v6->Logger,
      v8,
      v3,
      (int)v6,
      5u,
      7u,
      v7,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *v2);
  }
  return 0;
}
