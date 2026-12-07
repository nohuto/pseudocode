/*
 * XREFs of FindTimer
 * Callers:
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?KillTooltipTimer@@YAXPEAUtagTOOLTIPWND@@@Z
 *     ?MiPIdleTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?ResetTooltipTimer@@YAXPEAUtagDESKTOP@@@Z
 *     ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?StopMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?TooltipRitHideTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     ?TooltipRitShowTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     DecrementCompositedCount
 *     EditionKillAccessibilityTimer
 *     HandleAsyncResizeComplete
 *     HideAutorunCursor
 *     MNAnimate
 *     NtUserKillSystemTimer
 *     SetMouseTrails
 *     StopFade
 *     TrackMouseEvent
 *     xxxCancelMouseMoveTracking
 *     xxxEndScroll
 *     xxxFlashWindow
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxSystemTimerProc
 *     xxxTrackPopupMenuEx
 *     zzzInternalDestroyCaret
 *     zzzUpdateCursorImage
 * Callees:
 *     FreeTimer
 */

__int64 __fastcall FindTimer(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  __int64 v8; // rax
  _QWORD **v10; // rsi
  _QWORD *v11; // rdi
  unsigned int v12; // ebp
  _QWORD *i; // r14
  int v14; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx

  v5 = 0LL;
  v8 = a2;
  v10 = (_QWORD **)((char *)&gTimerHashTable + 16 * (((unsigned __int8)a2 + BYTE1(a1)) & 0x3F));
  v11 = 0LL;
  v12 = 0;
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v11 = i - 14;
    if ( *(i - 3) == a1 && v11[12] == v8 )
    {
      v14 = *((_DWORD *)v11 + 12);
      if ( ((a3 ^ *((_BYTE *)v11 + 48)) & 6) == 0 && (v14 & 0x1000) == 0 )
      {
        if ( (v14 & 0x40) != 0 )
        {
          goto LABEL_15;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( v16 == *(_QWORD *)(v11[3] + 432LL) || !a1 && ((*((_BYTE *)v11 + 48) ^ a3) & 4) == 0 )
        {
LABEL_15:
          if ( a4 )
          {
            FreeTimer((struct tagTIMER *)(i - 14));
            v11 = 0LL;
          }
          v12 = 1;
          break;
        }
      }
      v8 = a2;
    }
  }
  if ( a5 )
  {
    if ( v12 == 1 )
    {
      v5 = v11;
    }
    *a5 = v5;
  }
  return v12;
}
