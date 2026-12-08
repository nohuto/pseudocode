/*
 * XREFs of zzzUpdateWindowsAfterModeChange
 * Callers:
 *     zzzResetSharedDesktops
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     _IsTopLevelWindow
 *     DeleteOrSetRedirectionBitmap
 *     GetNewMonitor
 *     GetRedirectionBitmap
 *     GreGetBitmapDpiScaleValue
 *     GreIsReusedDeviceDependentBitmap
 *     IsDesktopWindow
 *     RecreateRedirectionBitmap
 *     UpdateMonitorForWindowAndChildren
 *     W32GetThreadWin32Thread
 *     xxxInternalInvalidate
 *     zzzEndDeferWinEventNotify
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall zzzUpdateWindowsAfterModeChange(int a1, int a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *NewMonitor; // rax
  __int64 v11; // rcx
  int v12; // r14d
  __int64 RedirectionBitmap; // rax
  int v14; // eax
  int v15; // r9d
  int v16; // r12d
  int v17; // ecx
  __int16 BitmapDpiScaleValue; // ax
  char v19; // [rsp+80h] [rbp+18h] BYREF
  HSURF v20; // [rsp+88h] [rbp+20h] BYREF

  ++gdwDeferWinEvent;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v4 = gSharedInfo[1];
  v5 = v4 + 32LL * giheLast;
  v6 = (__int64 *)gpKernelHandleTable;
  while ( v4 <= v5 )
  {
    v20 = 0LL;
    if ( *(_BYTE *)(v4 + 24) == 1 )
    {
      v7 = *v6;
      if ( IsTopLevelWindow(*v6) )
      {
        goto LABEL_9;
      }
      v8 = *(_QWORD *)(v7 + 24);
      v9 = 0LL;
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 104);
      }
      if ( *(_QWORD *)(v7 + 104) == v9 )
      {
LABEL_9:
        NewMonitor = (__int64 *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (__int64 *)GetNewMonitor((struct tagWND *)v7, 0LL, 0LL);
        }
        UpdateMonitorForWindowAndChildren((struct tagWND **)v7, NewMonitor, 0LL, 0);
      }
      v11 = *(_QWORD *)(v7 + 40);
      if ( (*(_BYTE *)(v11 + 27) & 0x20) != 0
        && (*(_BYTE *)(v11 + 26) & 0x20) == 0
        && (a1 || (unsigned int)IsWindowDesktopComposed(v7)) )
      {
        *(_DWORD *)(v7 + 320) &= ~0x20000u;
        v12 = GetRedirectionBitmap(v7) == 0;
        RedirectionBitmap = GetRedirectionBitmap(v7);
        if ( (unsigned int)GreIsReusedDeviceDependentBitmap(RedirectionBitmap) )
        {
          a2 = 1;
        }
        RecreateRedirectionBitmap((void **)v7, 0, 0, a2, 0, (HBRUSH *)&v20);
        LOBYTE(v14) = IsDesktopWindow(v7);
        v16 = v14;
        if ( v20 )
        {
          if ( !v14
            && v15 < 0
            && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 232LL) & 2) != 0
            && (unsigned int)RestoreOldRedirectionBitmap((void **)v7, (HBITMAP)v20) )
          {
            goto LABEL_33;
          }
          if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
          {
            if ( *((_QWORD *)PtiCurrentShared() + 58) )
            {
              if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
              {
                v17 = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 288LL);
                if ( (v17 & 0xF) == 0 && (v17 & 0x40000000) != 0 )
                {
                  BitmapDpiScaleValue = GreGetBitmapDpiScaleValue((__int64)v20);
                  v12 |= 96 * BitmapDpiScaleValue != (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v7 + 40) + 284LL));
                }
              }
            }
          }
          DeleteOrSetRedirectionBitmap(v7, (__int64)v20, 1);
        }
        if ( !v16 )
        {
LABEL_33:
          if ( !v12 )
          {
            goto LABEL_4;
          }
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v19);
        zzzLockDisplayAreaAndInvalidateDCCache(v7, 0, 0LL);
        if ( v12 )
        {
          xxxInternalInvalidate((struct tagWND *)v7, (HRGN)1, 0x401u);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v19);
      }
    }
LABEL_4:
    v4 += 32LL;
    v6 += 3;
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  zzzEndDeferWinEventNotify();
}
