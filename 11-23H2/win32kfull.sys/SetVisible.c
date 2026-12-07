/*
 * XREFs of SetVisible
 * Callers:
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetVisible
 *     xxxCleanupMotherDesktopWindow
 *     xxxCreateWindowEx
 *     xxxCreateWindowStation
 *     xxxDestroyWindow
 *     xxxMinimizeHungWindow
 *     xxxProcessEventMessage
 *     xxxShowOwnedWindows
 *     zzzActiveCursorTracking
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _IsWindowVisible
 *     CalcWindowFullScreen
 *     ClrFTrueVis
 *     ComposeWindowIfNeeded
 *     DecrementCompositedCount
 *     DecVisWindows
 *     IncrementCompositedCount
 *     IncVisWindows
 *     PostIAMShellHookMessage
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall SetVisible(struct tagWND *a1, unsigned int a2)
{
  unsigned int v4; // edi
  int v5; // r9d
  int v7; // r14d
  int v8; // eax
  char v9; // dl
  int v10; // r9d
  char v11; // dl

  v4 = 0;
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
      {
        return v4;
      }
      if ( (*((_DWORD *)a1 + 80) & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
          || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v9 = 0;
        }
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v5,
            4u,
            0xCu,
            0x10u,
            (LPGUID)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
            a1);
        }
        zzzSetWindowCompositionCloak(a1, 0LL, 2u);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
          || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v11 = 0;
        }
        if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v10,
            4u,
            0xCu,
            0x11u,
            (LPGUID)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
            a1);
        }
        *((_DWORD *)a1 + 80) &= ~4u;
      }
      SetOrClrWF(1, a1, 0xF10u, 1);
      SetOrClrWF(((a2 >> 4) & 1) == 0, a1, 0x908u, 1);
      IncVisWindows(a1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2) != 0 )
      {
        IncrementCompositedCount((__int64)a1);
      }
      if ( (a2 & 4) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded(a1, 0);
      }
      if ( (a2 & 8) == 0 )
      {
        CalcWindowFullScreen(a1);
      }
      if ( IsTrayWindow(a1, 1) )
      {
        PostIAMShellHookMessage(0x11u, *(_QWORD *)a1);
      }
    }
    else
    {
      if ( (a2 & 2) != 0 )
      {
        ClrFTrueVis(a1);
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0 )
      {
        return v4;
      }
      if ( !IsTrayWindow(a1, 1) || (v7 = 1, !(unsigned int)IsWindowVisible((__int64)a1)) )
      {
        v7 = 0;
      }
      SetOrClrWF(0, a1, 0xF10u, 1);
      if ( (a2 & 0x10) != 0 )
      {
        SetOrClrWF(1, a1, 0x908u, 1);
      }
      else
      {
        SetOrClrWF(0, a1, 0x908u, 1);
        if ( v7 )
        {
          PostIAMShellHookMessage(0x16u, *(_QWORD *)a1);
        }
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2) != 0 )
      {
        DecrementCompositedCount();
      }
      DecVisWindows(a1);
      if ( (a2 & 8) == 0 )
      {
        v8 = *((_DWORD *)a1 + 80);
        if ( (v8 & 0x400) != 0 )
        {
          *((_DWORD *)a1 + 80) = v8 & 0xFFFFFBFF;
          PostShellHookMessagesEx(0x36u, *(_QWORD *)a1, 0LL);
        }
      }
    }
    return 1;
  }
  return 0LL;
}
