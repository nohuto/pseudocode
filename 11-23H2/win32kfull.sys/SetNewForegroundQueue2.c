/*
 * XREFs of ?SetNewForegroundQueue2@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     zzzReattachThreads
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdateRawMouseMode
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall SetNewForegroundQueue2(__int64 a1, char a2)
{
  GroupedProcessForegroundBoost *v2; // rbx
  char v5; // dl
  const struct tagWND *v6; // rdx

  v2 = 0LL;
  if ( a1 == gpqForeground )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2604);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      85LL,
      4u,
      2u,
      0x55u,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  if ( (a2 & 1) != 0 )
  {
    gpqForegroundPrev = gpqForeground;
  }
  gpqForeground = a1;
  UpdateRawMouseMode(a1);
  if ( (a2 & 2) != 0 )
  {
    *(_DWORD *)(gpqForeground + 396LL) |= 1u;
  }
  if ( gpqForeground )
  {
    v2 = *(GroupedProcessForegroundBoost **)(gpqForeground + 128LL);
  }
  v6 = *(const struct tagWND **)(a1 + 128);
  if ( v2 != v6 )
  {
    anonymous_namespace_::OnForegroundWindowChanged(v2, v6);
  }
}
