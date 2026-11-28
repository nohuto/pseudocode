/*
 * XREFs of InetStartInspectModule @ 0x1C00B5B90
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     InetStopInspectionModule @ 0x1C014802C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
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
                  WfpShimIndicateDiscardGeneral);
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
        WPP_SF_D(*((_QWORD *)v4 + 3), v5, &WPP_1c08f110bee5350405043ac6250819a9_Traceguids, (unsigned int)started);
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
        WPP_SF_D(*((_QWORD *)v6 + 3), v7, &WPP_1c08f110bee5350405043ac6250819a9_Traceguids, (unsigned int)started);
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
