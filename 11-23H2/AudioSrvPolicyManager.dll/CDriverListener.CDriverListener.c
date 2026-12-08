/*
 * XREFs of ??0CDriverListener@@QEAA@XZ
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     WPP_SF_
 */

CDriverListener *__fastcall CDriverListener::CDriverListener(char *CallbackContext)
{
  PWNF_USER_SUBSCRIPTION *v2; // rcx

  *((_DWORD *)CallbackContext + 124) = 0;
  *(_QWORD *)CallbackContext = &CDriverListener::`vftable';
  v2 = (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 504);
  *((_QWORD *)CallbackContext + 64) = 0LL;
  *v2 = 0LL;
  RtlSubscribeWnfStateChangeNotification(
    v2,
    WNF_AVLC_VOLUME_WARNING_ACCEPTED,
    0,
    CDriverListener::s_ShellWnfCallback,
    CallbackContext,
    0LL,
    0,
    0);
  RtlSubscribeWnfStateChangeNotification(
    (PWNF_USER_SUBSCRIPTION *)CallbackContext + 64,
    WNF_AVLC_DRIVER_REQUEST,
    0,
    CDriverListener::s_DriverWnfCallback,
    CallbackContext,
    0LL,
    0,
    0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_640341ffe704312f5290c3b127ee24a4_Traceguids);
  }
  return (CDriverListener *)CallbackContext;
}
