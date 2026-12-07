/*
 * XREFs of SetNewForegroundQueue
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleAltTab
 *     xxxNextWindow
 *     zzzReattachThreads
 * Callees:
 *     UpdateRawMouseMode
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall SetNewForegroundQueue(__int64 a1, const struct tagWND *a2, __int64 a3)
{
  GroupedProcessForegroundBoost *v4; // rcx
  __int64 result; // rax

  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      gFullLog,
      4u,
      2u,
      0x53u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      gpqForeground,
      a1);
  }
  v4 = (GroupedProcessForegroundBoost *)gpqForeground;
  if ( gpqForeground )
  {
    v4 = *(GroupedProcessForegroundBoost **)(gpqForeground + 128LL);
    if ( v4 )
    {
      GroupedProcessForegroundBoost::ApplyDeBoost(v4, a2);
    }
  }
  gpqForeground = a1;
  if ( a1 )
  {
    return UpdateRawMouseMode(a1);
  }
  result = SGDGetUserSessionState(v4, a2, a3);
  *(_DWORD *)(result + 15964) = 0;
  return result;
}
