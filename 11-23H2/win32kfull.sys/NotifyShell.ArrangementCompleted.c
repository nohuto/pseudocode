/*
 * XREFs of ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?GetWindowTrackState@ShellWindowManagement@@YA?AW4TRACKED_WINDOW_STATE@@PEBUtagWND@@_N@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

bool __fastcall NotifyShell::ArrangementCompleted(const struct tagWND *a1, __int64 a2, int a3)
{
  unsigned __int16 v3; // di
  char v6; // dl
  const char *v7; // rax
  unsigned __int16 WindowTrackState; // si
  int v9; // ebx

  v3 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a3 == 1 )
    {
      v7 = "ACR_ARRANGED";
    }
    else
    {
      v7 = "ACR_DISARRANGED";
      if ( a3 != 2 )
      {
        v7 = "ACR_NONE";
      }
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x13u,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      *(_QWORD *)a1,
      v7);
  }
  WindowTrackState = 0;
  if ( v3 == 2 )
  {
    WindowTrackState = ShellWindowManagement::GetWindowTrackState(a1, 1);
  }
  v9 = 0;
  if ( *((_QWORD *)PtiCurrentShared() + 85) )
  {
    v9 = *((_DWORD *)PtiCurrentShared() + 324) & 0x1F;
  }
  return anonymous_namespace_::NotifyShellSimplePayload(
           *(_QWORD *)a1,
           2,
           v3 | ((WindowTrackState | (16 * v9)) << 16),
           a2,
           0);
}
