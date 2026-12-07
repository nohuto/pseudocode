/*
 * XREFs of ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     DwmAsyncSendShrinkMoveSizeWindow
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
        DWM_ARRANGEMENT_DATA *this,
        const struct MOVESIZEDATA *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  void *v8; // rax
  char v9; // dl

  if ( *((_BYTE *)this + 4) )
  {
    v5 = *(_DWORD *)this;
    *((_BYTE *)this + 4) = 0;
    v6 = *(_QWORD *)((char *)a2 + 268);
    v7 = **((_QWORD **)a2 + 2);
    v8 = (void *)UserReferenceDwmApiPort(this, a2, a3, a4);
    DwmAsyncSendShrinkMoveSizeWindow(v8, v7, v5, v6);
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        1u,
        0x1Au,
        (GUID *)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
        *(_DWORD *)this);
    }
  }
}
