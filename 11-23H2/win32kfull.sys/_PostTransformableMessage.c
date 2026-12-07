/*
 * XREFs of _PostTransformableMessage
 * Callers:
 *     ?DoPowerStateAndMonitor@@YAXXZ
 *     ?MiPIdleTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _PostTransformableMessageIL
 *     PostMousePointerLeaveAndCleanup
 *     xxxMNCancel
 *     xxxMNStartMenuState
 *     xxxProcessEventMessage
 *     xxxSystemTimerProc
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 */

__int64 __fastcall PostTransformableMessage(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned int v5; // ebx
  struct tagQMSG *v6; // rcx

  v5 = 0;
  v6 = _PostTransformableMessageExtended(a1, a2, a3, a4, 0LL, a5);
  if ( v6 < MmSystemRangeStart )
  {
    return (unsigned int)v6;
  }
  LOBYTE(v5) = v6 != 0LL;
  return v5;
}
