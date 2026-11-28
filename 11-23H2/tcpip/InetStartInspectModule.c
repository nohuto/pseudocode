/*
 * XREFs of InetStartInspectModule @ 0x1C00C1B80
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     InetStopInspectionModule @ 0x1C015AFB0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  int started; // ebx
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // rdx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx

  v0 = 0;
  v1 = 0;
  started = WfpAleInitialize();
  if ( started >= 0 )
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 11LL;
        goto LABEL_17;
      }
    }
    else
    {
      v0 = 1;
      started = WfpStartStreamShim(
                  &InetInspectInjectSend,
                  &InetInspectInjectReceive,
                  &InetInspectInjectDisconnect,
                  &InetInspectInjectRemoteDisconnect,
                  InetInspectSendComplete,
                  InetInspectReceiveComplete,
                  InetInspectDisconnectComplete,
                  InetInspectReferenceEndpoint,
                  InetInspectDereferenceEndpoint,
                  WfpAleOobAcquireStreamEndpoint,
                  WfpShimIndicateDiscardGeneral,
                  FwpsFreeCloneNetBufferList0,
                  TcpipDriverObject);
      if ( started >= 0 )
      {
        v1 = 1;
        goto LABEL_5;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 10LL;
LABEL_17:
        WPP_SF_d(*((_QWORD *)v4 + 3), v5, &WPP_8415269a2be33b096b325a62a59db075_Traceguids, (unsigned int)started);
      }
    }
LABEL_5:
    if ( started < 0 )
    {
      if ( v1 )
        WfpStopStreamShim();
      if ( v0 )
        InetStopInspectionModule();
      WfpAleUninitialize();
    }
    else
    {
      started = EQoSStartModules();
      if ( started >= 0 )
      {
        InetStartedModules |= 1uLL;
        return (unsigned int)started;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v7 = 13LL;
LABEL_31:
        WPP_SF_d(*((_QWORD *)v6 + 3), v7, &WPP_8415269a2be33b096b325a62a59db075_Traceguids, (unsigned int)started);
        return (unsigned int)started;
      }
    }
    return (unsigned int)started;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v7 = 12LL;
    goto LABEL_31;
  }
  return (unsigned int)started;
}
