/*
 * XREFs of xxxNotifyMonitorChanged
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxForceWindowToDpiForTest
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     FreeHwndList
 *     PostIAMShellHookMessage
 *     PostShellHookMessagesEx
 *     W32GetThreadWin32Thread
 */

void __fastcall xxxNotifyMonitorChanged(
        struct tagWND *this,
        struct tagRECT *a2,
        struct tagBWL *a3,
        unsigned __int16 a4)
{
  BOOL v8; // eax
  struct tagWND *v9; // rcx
  BOOL v10; // r14d
  int v11; // ecx
  int v12; // eax
  __int64 v13; // r8
  __int16 ScaledLogPixels; // bx

  v8 = IsTopLevelWindow((__int64)this);
  v10 = v8;
  if ( (*(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL) & 0xF) == 2 && v8 )
  {
    SetDeferredDpiStateForWindowAndChildren(v9, 0, 0);
  }
  v11 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL) & 0xF;
  if ( v11 == 2 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 656LL) & 0x2000000) == 0 )
    {
      xxxSendDpiChangedMsgs(this, a2, a3, a4);
      goto LABEL_7;
    }
  }
  else if ( v11 == 3 )
  {
    xxxConsiderPreferredDpiChange(this);
    goto LABEL_7;
  }
  if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    if ( *((_QWORD *)PtiCurrentShared() + 58) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
      {
        v12 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
        if ( (v12 & 0xF) == 0 && (v12 & 0x40000000) != 0 && IsTopLevelWindow((__int64)this) )
        {
          if ( !a4
            || (ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v13 + 284)),
                (unsigned __int16)GreGetScaledLogPixels(a4) != ScaledLogPixels) )
          {
            xxxSendGDIScaledDpiChangedMsgs(this, a3);
          }
        }
      }
    }
  }
LABEL_7:
  if ( v10 )
  {
    TraceLoggingProcessMonitorInfoUpdateHelper(this, 1);
    if ( *((_QWORD *)this + 15) )
    {
      PostIAMShellHookMessage(0x18u, *(_QWORD *)this);
    }
    else if ( IsTrayWindow(this, 1) )
    {
      PostShellHookMessagesEx(0x10u, *(_QWORD *)this, 0LL);
      PostIAMShellHookMessage(0x14u, *(_QWORD *)this);
      xxxCallHook(16LL, *(_QWORD *)this, 0LL, 10);
    }
  }
  if ( a3 )
  {
    FreeHwndList(a3);
  }
}
