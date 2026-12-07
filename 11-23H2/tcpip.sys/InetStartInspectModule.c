/*
 * XREFs of InetStartInspectModule
 * Callers:
 *     <none>
 * Callees:
 *     EQoSStartModules
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     WfpAleInitialize
 *     WfpAleUninitialize
 *     WPP_SF_d
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  int started; // ebx
  __int64 v3; // rdx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v6; // dx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx

  v0 = 0;
  v1 = 0;
  started = WfpAleInitialize();
  if ( started >= 0 )
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v6 = 11;
        goto LABEL_17;
      }
    }
    else
    {
      v0 = 1;
      started = WfpStartStreamShim(
                  (__int64)&InetInspectInjectSend,
                  (__int64)&InetInspectInjectReceive,
                  (__int64)&InetInspectInjectDisconnect,
                  (__int64)&InetInspectInjectRemoteDisconnect,
                  (__int64)InetInspectSendComplete,
                  (__int64)InetInspectReceiveComplete,
                  (__int64)InetInspectDisconnectComplete,
                  (__int64)InetInspectReferenceEndpoint,
                  (__int64)InetInspectDereferenceEndpoint,
                  (__int64)WfpAleOobAcquireStreamEndpoint,
                  (__int64)WfpShimIndicateDiscardGeneral,
                  (__int64)FwpsFreeCloneNetBufferList0,
                  (__int64)TcpipDriverObject);
      if ( started >= 0 )
      {
        v1 = 1;
        goto LABEL_5;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v6 = 10;
LABEL_17:
        WPP_SF_d(v4->Logger, v6, (__int64)&WPP_8415269a2be33b096b325a62a59db075_Traceguids, started);
      }
    }
LABEL_5:
    if ( started < 0 )
    {
      if ( v1 )
      {
        WfpStopStreamShim();
      }
      if ( v0 )
      {
        InetStopInspectionModule();
      }
      WfpAleUninitialize();
    }
    else
    {
      started = EQoSStartModules((__int64)v4, v3);
      if ( started >= 0 )
      {
        InetStartedModules |= 1uLL;
        return (unsigned int)started;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v8 = 13;
LABEL_31:
        WPP_SF_d(v7->Logger, v8, (__int64)&WPP_8415269a2be33b096b325a62a59db075_Traceguids, started);
        return (unsigned int)started;
      }
    }
    return (unsigned int)started;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v8 = 12;
    goto LABEL_31;
  }
  return (unsigned int)started;
}
