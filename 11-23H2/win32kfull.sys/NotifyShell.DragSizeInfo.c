/*
 * XREFs of ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?GetWindowTrackState@ShellWindowManagement@@YA?AW4TRACKED_WINDOW_STATE@@PEBUtagWND@@_N@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

bool __fastcall NotifyShell::DragSizeInfo(const struct tagWND *a1, unsigned __int16 a2, char a3)
{
  char v6; // dl
  __int16 WindowTrackState; // ax
  __int64 v9; // [rsp+20h] [rbp-48h]

  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      v9,
      1u,
      0x12u,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids);
  }
  WindowTrackState = ShellWindowManagement::GetWindowTrackState(a1, 1);
  return anonymous_namespace_::NotifyShellSimplePayload(
           *(_QWORD *)a1,
           12,
           a2 | ((unsigned __int16)((16 * (a3 & 0x1F)) | WindowTrackState) << 16),
           0LL,
           0);
}
