/*
 * XREFs of ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     xxxNextWindow
 *     zzzReattachThreads
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall ResetForegroundQueue(char a1, __int64 a2, __int64 a3)
{
  GroupedProcessForegroundBoost *v4; // rbx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx

  if ( gpqForeground )
  {
    v4 = *(GroupedProcessForegroundBoost **)(gpqForeground + 128LL);
  }
  else
  {
    v4 = 0LL;
  }
  v5 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      86LL,
      4u,
      2u,
      0x56u,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  if ( (a1 & 1) != 0 )
  {
    gpqForegroundPrev = gpqForeground;
  }
  gpqForeground = 0LL;
  *(_DWORD *)(SGDGetUserSessionState(v5, a2, a3) + 15964) = 0;
  if ( v4 )
  {
    anonymous_namespace_::OnForegroundWindowChanged(v4, 0LL);
  }
}
