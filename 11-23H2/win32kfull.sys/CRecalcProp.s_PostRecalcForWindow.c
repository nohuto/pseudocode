/*
 * XREFs of ?s_PostRecalcForWindow@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 * Callees:
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     WPP_RECORDER_AND_TRACE_SF_dq
 */

void __fastcall CRecalcProp::s_PostRecalcForWindow(PETHREAD **a1)
{
  char v2; // di
  char v3; // bp
  char v4; // si
  PETHREAD *v5; // rbx
  char v6; // si
  PETHREAD *v7; // rbx
  __int64 v8; // [rsp+40h] [rbp-28h]
  unsigned int ThreadId; // [rsp+40h] [rbp-28h]

  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v4 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v3 || v4 )
  {
    v5 = *a1;
    ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      gFullLog,
      5u,
      7u,
      0x3Du,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      ThreadId,
      v5);
  }
  if ( !PostEventMessageWindow((struct tagTHREADINFO **)a1, 0x16u, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v2 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *a1;
      LODWORD(v8) = (unsigned int)PsGetThreadId(*a1[2]);
      WPP_RECORDER_AND_TRACE_SF_dq(
        WPP_GLOBAL_Control->Logger,
        v2,
        v6,
        gFullLog,
        2u,
        7u,
        0x3Eu,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        v8,
        v7);
    }
  }
}
