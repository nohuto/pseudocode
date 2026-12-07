/*
 * XREFs of xxxDwmStopRedirection
 * Callers:
 *     NtUserDwmKernelShutdown
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     ChangeComposableCursor
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     GreDwmShutdown
 *     GreDwmUseDeviceBitmaps
 *     GreDxDwmShutdown
 *     StopFade
 *     xxxRedrawWindow
 *     zzzDecomposeDesktop
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxDwmStopRedirection(int a1)
{
  __int64 ProcessWindowStation; // rbp
  unsigned int v3; // edi
  __int64 i; // rsi
  __int64 **v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 j; // rsi
  struct tagWND *v14; // rbp
  int v15; // ebx
  Gre::Base *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD v21[7]; // [rsp+20h] [rbp-38h] BYREF
  char v22; // [rsp+68h] [rbp+10h] BYREF

  ProcessWindowStation = GetProcessWindowStation(0LL);
  v3 = 0;
  if ( (unsigned int)IsDwmApiPortRegistered() && (*(_DWORD *)(ProcessWindowStation + 64) & 0x204) == 0x200 )
  {
    ++gdwDeferWinEvent;
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22);
    if ( *(_QWORD *)&gfade[4] )
    {
      StopFade();
    }
    bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    if ( gbScreenCaptureSoftwareCursorEnabled )
    {
      ChangeComposableCursor(0LL);
      gbScreenCaptureSoftwareCursorEnabled = 0;
    }
    if ( grpdeskRitInput )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); i; i = *(_QWORD *)(i + 32) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(i + 8) + 64LL) & 1) != 0 )
        {
          zzzDecomposeDesktop((struct tagDESKTOP *)i, a1);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 0);
          v5 = *(__int64 ***)(i + 8);
          v6 = **v5;
          v7 = (void *)ReferenceDwmApiPort(*v5);
          DwmAsyncDesktopFree(v7, v6);
        }
      }
      v8 = *(_QWORD *)(ProcessWindowStation + 120);
      if ( v8 )
      {
        DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL), v8, 1);
      }
    }
    GreDwmShutdown(*(__int64 **)(gpDispInfo + 40LL));
    *(_DWORD *)(ProcessWindowStation + 64) &= ~0x200u;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
    zzzEndDeferWinEventNotify();
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
      GreDxDwmShutdown();
      EnterCrit(1LL, 0LL);
    }
    if ( grpdeskRitInput )
    {
      for ( j = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); j; j = *(_QWORD *)(j + 32) )
      {
        if ( (*(_DWORD *)(j + 48) & 8) == 0 )
        {
          v14 = *(struct tagWND **)(*(_QWORD *)(j + 8) + 24LL);
          if ( v14 )
          {
            v21[2] = 0LL;
            v21[0] = *(_QWORD *)(gptiCurrent + 424LL);
            *(_QWORD *)(gptiCurrent + 424LL) = v21;
            v21[1] = v14;
            HMLockObject((__int64)v14);
            v15 = 645;
            if ( !(unsigned int)GreDwmUseDeviceBitmaps(v16) )
            {
              v15 = 66181;
            }
            xxxRedrawWindow(v14, 0LL, 0LL, v15);
            ThreadUnlock1(v18, v17, v19);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v3;
}
