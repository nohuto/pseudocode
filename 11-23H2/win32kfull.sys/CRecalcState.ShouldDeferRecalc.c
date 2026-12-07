/*
 * XREFs of ?ShouldDeferRecalc@CRecalcState@@SA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 * Callees:
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

char __fastcall CRecalcState::ShouldDeferRecalc(__int64 a1, int a2)
{
  char v4; // si
  char v5; // bl
  unsigned int ThreadId; // eax
  USHORT v7; // cx

  if ( a2 != 1 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v4 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v5 = 0;
      }
      if ( !v4 && !v5 )
      {
        return 1;
      }
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v7 = 13;
      goto LABEL_30;
    }
    if ( a2 == 2 )
    {
      return 0;
    }
  }
  if ( !(unsigned int)GetWindowCloakState((const struct tagWND *)a1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
    v7 = 14;
LABEL_30:
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      gFullLog,
      5u,
      7u,
      v7,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      a1,
      ThreadId);
  }
  return 1;
}
