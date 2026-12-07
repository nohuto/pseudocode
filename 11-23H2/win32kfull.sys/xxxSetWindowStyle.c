/*
 * XREFs of xxxSetWindowStyle
 * Callers:
 *     ?xxxEnumTurnOffCompositing@@YAHPEAUtagWND@@_J@Z
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?VisWindow@@YAHPEAUtagWND@@K@Z
 *     _GetDesktopWindow
 *     _guard_dispatch_icall_nop
 *     _IsTopLevelWindow
 *     _IsWindowVisible
 *     ComposeWindowIfNeeded
 *     DecVisWindows
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetStyleWindow
 *     IncVisWindows
 *     IsTopLevelOrLayeredChildWindow
 *     NeedsWindowEdge
 *     PostIAMShellHookMessage
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 *     UnsetRedirectedWindow
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     xxxRedrawWindow
 *     xxxSendMessage
 *     xxxSetLayeredWindow
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxSetWindowStyle(struct tagWND *a1, int a2, int a3)
{
  int v4; // r12d
  __int64 v5; // r15
  int v6; // r14d
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  bool v10; // r13
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // ebx
  __int64 v15; // r10
  int v16; // esi
  int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // ecx
  int v22; // r14d
  unsigned int v23; // r9d
  __int64 v24; // rdx
  char v25; // r11
  char v26; // r10
  _BYTE *v27; // r11
  char v28; // r10
  __int64 v29; // rbx
  __int64 v30; // rcx
  void *v31; // rax
  unsigned int v33; // ecx
  __int64 ThreadWin32Thread; // rax
  unsigned int v35; // ebx
  int v36; // edx
  int v37; // edx
  __int64 v38; // r15
  int v39; // ebx
  int v40; // esi
  int v41; // ecx
  unsigned int v42; // edx
  unsigned int v43; // ecx
  int v44; // ecx
  unsigned int v45; // [rsp+80h] [rbp+40h]
  int v48; // [rsp+90h] [rbp+50h]
  unsigned int v49; // [rsp+90h] [rbp+50h]
  unsigned int v50; // [rsp+90h] [rbp+50h]

  v4 = 0;
  v5 = a2;
  v6 = 0;
  v7 = *((_QWORD *)a1 + 5);
  v48 = (*(_DWORD *)(v7 + 28) >> 26) & 4 | (*(_DWORD *)(v7 + 24) >> 22) & 8;
  if ( (_DWORD)v5 == -16 )
  {
    v8 = *(_DWORD *)(v7 + 28);
    v45 = v8;
    if ( (*(_DWORD *)(v7 + 24) & 0x800) == 0 )
    {
      goto LABEL_5;
    }
    v8 |= 0x10000000u;
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 24) & (((~(unsigned __int8)*(_DWORD *)(v7 + 232) & 2) << 18) | 0xA7777FF);
  }
  v45 = v8;
LABEL_5:
  if ( (*(_BYTE *)(v7 + 21) & 2) != 0 )
  {
    xxxSendMessage(a1, 124LL, v5);
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
    {
      return v8;
    }
    v45 = v8;
  }
  v10 = IsTrayWindow(a1, 1);
  if ( (_DWORD)v5 != -16 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u && (*(_DWORD *)(ThreadWin32Thread + 656) & 4) != 0 )
    {
      v35 = a3 & 0x777FF;
    }
    else
    {
      v35 = a3 & 0xA7F77FF;
    }
    v36 = v45 & 8;
    a3 = v35;
    if ( v36 != (v35 & 8) && ((*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) != 0 || !HIWORD(v35)) )
    {
      v35 = v36 | v35 & 0xFFFFFFF7;
      a3 = v35;
    }
    v37 = v35 & 0x80000;
    if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5)
                                                                                               + 24LL)) != 0 )
    {
      if ( v37 )
      {
LABEL_50:
        v38 = *((_QWORD *)a1 + 5);
        if ( ((*(_DWORD *)(v38 + 24) & 0x200000) != 0) != ((v35 >> 21) & 1)
          || (*(_DWORD *)(v38 + 24) & 0x200000) != 0 && (v35 & 0x2000000) != 0 )
        {
          v44 = 87;
          goto LABEL_100;
        }
        v39 = v35 & 0x2000000;
        v40 = *(_DWORD *)(v38 + 24) & 0x2000000;
        if ( !v40 && v39 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
        {
          return 0LL;
        }
        v50 = (*(_DWORD *)(v38 + 28) >> 28) & 1 | v48 & 0xFFFFFFFC | (v39 != 0 ? 2 : 0);
        if ( v40 )
        {
          if ( !v39 )
          {
            UnsetRedirectedWindow(a1, 2);
            SetOrClrWF(0, a1, 0xB02u, 0);
          }
          goto LABEL_56;
        }
        if ( !v39 )
        {
LABEL_56:
          ((void (__fastcall *)(struct tagWND *))(&grpVisCompStyleChangeAction)[v50])(a1);
          if ( v4 )
          {
            xxxTurnOffCompositing((ShellWindowManagement **)a1, 1);
          }
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = a3 & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
          v41 = a3;
          v42 = v45;
          if ( ((v45 ^ a3) & 0x407000) != 0 )
          {
            xxxSetWindowPos(a1, 0, 0, 55);
            v41 = a3;
            v42 = v45;
          }
          if ( ((v42 ^ v41) & 0x80000) != 0 && v6 )
          {
            xxxRedrawWindow(a1, 0LL, 0LL, 1157);
          }
          LODWORD(v5) = a2;
          goto LABEL_25;
        }
        if ( (int)SetRedirectedWindow(a1) >= 0 )
        {
          SetOrClrWF(1, a1, 0xB02u, 0);
          v4 = 1;
          goto LABEL_56;
        }
        return 0LL;
      }
      if ( (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)a1) && !IsTopLevelWindow((__int64)a1) )
      {
        v6 = 1;
      }
      UnsetLayeredWindow(a1);
    }
    else
    {
      if ( !v37 )
      {
        goto LABEL_50;
      }
      if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
      {
        return 0LL;
      }
    }
    v35 = a3;
    goto LABEL_50;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  v12 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v12 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL)
    && *(_WORD *)(gpsi + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
    && (v45 & 0x20) != 0
    && (a3 & 0x20) == 0 )
  {
    v44 = 5;
LABEL_100:
    UserSetLastError(v44);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
  {
    v13 |= 0x4000000u;
    a3 = v13;
  }
  v14 = 1;
  if ( ((v45 ^ v13) & 0x6000000) != 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 1, 0LL);
    v13 = a3;
  }
  v15 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v15 + 31) & 0x60) == 0x20 && (*(_BYTE *)(v15 + 16) & 8) == 0 && (v13 & 0x20000000) == 0 )
  {
    a3 = v13 | 0x20000000;
  }
  v16 = VisWindow(a1);
  if ( !v10 || !(unsigned int)IsWindowVisible((__int64)a1) )
  {
    v14 = 0;
  }
  *(_DWORD *)(v18 + 28) = v17;
  v19 = *((_QWORD *)a1 + 5);
  v20 = *(_DWORD *)(v19 + 24);
  if ( (*(_DWORD *)(v19 + 28) & 0x10000000) != 0 )
  {
    v21 = v20 | 0x800;
  }
  else
  {
    v21 = v20 & 0xFFFFF7FF;
  }
  *(_DWORD *)(v19 + 24) = v21;
  v22 = VisWindow(a1);
  v24 = *((_QWORD *)a1 + 5);
  v49 = *(_BYTE *)(v24 + 27) & 2 | v48 & 0xFFFFFFFC | (v23 >> 28) & 1;
  if ( (v25 == 64) != ((*(_BYTE *)(v24 + 31) & 0xC0) == 64) )
  {
    *(_QWORD *)(v24 + 320) = 0LL;
    *(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) &= ~1u;
    UnlockWndMenuWorker(a1, 0);
  }
  ((void (__fastcall *)(struct tagWND *))(&grpVisCompStyleChangeAction)[v49])(a1);
  if ( v16 != v22 )
  {
    if ( v16 )
    {
      DecVisWindows(a1);
    }
    else
    {
      IncVisWindows(a1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded(a1, 0);
      }
    }
  }
  if ( IsTrayWindow(a1, 1) && v14 != (unsigned int)IsWindowVisible((__int64)a1) )
  {
    v33 = 22;
    if ( !v14 )
    {
      v33 = 17;
    }
    PostIAMShellHookMessage(v33, *(_QWORD *)a1);
  }
LABEL_25:
  if ( (unsigned int)NeedsWindowEdge(
                       *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                       *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL),
                       *(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) )
  {
    v28 = v26 | 1;
  }
  else
  {
    v28 = v26 & 0xFE;
  }
  *v27 = v28;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    DirtyVisRgnTrackers((__int64)a1);
    v29 = *(_QWORD *)a1;
    v31 = (void *)ReferenceDwmApiPort(v30);
    DwmAsyncChildStyleChange(v31, v29, v5, a3);
    WindowMargins::CheckForChanges(a1, 1LL);
  }
  if ( v10 == IsTrayWindow(a1, 1) )
  {
    goto LABEL_30;
  }
  if ( v10 )
  {
    v43 = 18;
  }
  else
  {
    if ( !(unsigned int)IsWindowVisible((__int64)a1) )
    {
      goto LABEL_30;
    }
    v43 = 17;
  }
  PostIAMShellHookMessage(v43, *(_QWORD *)a1);
LABEL_30:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) != 0 )
  {
    xxxSendMessage(a1, 125LL, (int)v5);
  }
  return v45;
}
