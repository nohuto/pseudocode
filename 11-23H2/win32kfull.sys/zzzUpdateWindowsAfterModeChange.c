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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 *NewMonitor; // rax
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // rdx
  __int64 RedirectionBitmap; // rax
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  int v20; // r9d
  int v21; // r12d
  int v22; // ecx
  __int16 v23; // bx
  bool v24; // zf
  int v25; // [rsp+78h] [rbp+10h]
  char v26; // [rsp+80h] [rbp+18h] BYREF
  HSURF v27; // [rsp+88h] [rbp+20h] BYREF

  ++gdwDeferWinEvent;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v4 = gSharedInfo[1];
  v5 = v4 + 32LL * giheLast;
  v6 = (__int64 *)gpKernelHandleTable;
  while ( v4 <= v5 )
  {
    v27 = 0LL;
    if ( *(_BYTE *)(v4 + 24) == 1 )
    {
      v7 = *v6;
      if ( IsTopLevelWindow(*v6) )
      {
        goto LABEL_9;
      }
      v9 = *(_QWORD *)(v7 + 24);
      v10 = 0LL;
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 104);
      }
      if ( *(_QWORD *)(v7 + 104) == v10 )
      {
LABEL_9:
        NewMonitor = (__int64 *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (__int64 *)GetNewMonitor((struct tagWND *)v7, 0LL, 0LL);
        }
        UpdateMonitorForWindowAndChildren((struct tagWND **)v7, NewMonitor, 0LL, 0);
      }
      v12 = *(_QWORD *)(v7 + 40);
      if ( (*(_BYTE *)(v12 + 27) & 0x20) != 0
        && (*(_BYTE *)(v12 + 26) & 0x20) == 0
        && (a1 || (unsigned int)IsWindowDesktopComposed(v7)) )
      {
        *(_DWORD *)(v7 + 320) &= ~0x20000u;
        v13 = GetRedirectionBitmap(v7, v8) == 0;
        RedirectionBitmap = GetRedirectionBitmap(v7, v14);
        if ( (unsigned int)GreIsReusedDeviceDependentBitmap(RedirectionBitmap) )
        {
          a2 = 1;
        }
        v25 = a2;
        v16 = RecreateRedirectionBitmap((void **)v7, 0, 0, a2, 0, (HBRUSH *)&v27);
        LOBYTE(v19) = IsDesktopWindow(v7, v17, v18, v16);
        v21 = v19;
        if ( v27 )
        {
          if ( !v19
            && v20 < 0
            && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 232LL) & 2) != 0
            && (unsigned int)RestoreOldRedirectionBitmap((void **)v7, (HBITMAP)v27) )
          {
            goto LABEL_33;
          }
          if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
          {
            if ( *((_QWORD *)PtiCurrentShared() + 58) )
            {
              if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
              {
                v22 = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 288LL);
                if ( (v22 & 0xF) == 0 && (v22 & 0x40000000) != 0 )
                {
                  v23 = 96 * GreGetBitmapDpiScaleValue((__int64)v27);
                  v24 = v23 == (__int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v7 + 40) + 284LL));
                  a2 = v25;
                  v13 |= !v24;
                }
              }
            }
          }
          DeleteOrSetRedirectionBitmap(v7, (__int64)v27, 1);
        }
        if ( !v21 )
        {
LABEL_33:
          if ( !v13 )
          {
            goto LABEL_4;
          }
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
        zzzLockDisplayAreaAndInvalidateDCCache(v7, 0, 0LL);
        if ( v13 )
        {
          xxxInternalInvalidate((struct tagWND *)v7, (HRGN)1, 0x401u);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
      }
    }
LABEL_4:
    v4 += 32LL;
    v6 += 3;
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  zzzEndDeferWinEventNotify();
}
