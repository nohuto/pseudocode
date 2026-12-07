/*
 * XREFs of ?s_PostRecalcForThread@CRecalcProp@@SAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CRecalcProp::s_PostRecalcForThread(PETHREAD *a1)
{
  char v2; // bl
  char v3; // si
  char v4; // di
  char v5; // di
  __int64 v6; // [rsp+40h] [rbp-28h]
  unsigned int ThreadId; // [rsp+40h] [rbp-28h]

  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*a1);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      gFullLog,
      5u,
      7u,
      0x3Bu,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      ThreadId);
  }
  if ( !(unsigned int)PostEventMessageEx((struct tagTHREADINFO *)a1, a1[55], 0x16u, 0LL, 0, 1uLL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v2 = 0;
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = (unsigned int)PsGetThreadId(*a1);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v2,
        v5,
        gFullLog,
        2u,
        7u,
        0x3Cu,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        v6);
    }
  }
}
