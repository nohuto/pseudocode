/*
 * XREFs of NtUserSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@K@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetTopLevelWindow
 *     AllocateCvr
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxEndDeferWindowPosEx
 *     xxxRedrawWindow
 *     xxxSetWindowPosAndBand
 */

// write access to const memory has been detected, the output may be wrong!
BOOL NtUserSetWindowPos(HWND WindowHandle, HWND WindowHandleInsertAfter, LONG X, LONG Y, LONG cx, LONG cy, ULONG Flags)
{
  LONG v8; // r13d
  LONG v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  BOOL v15; // ebx
  __int64 v16; // rdi
  ULONG v17; // esi
  HWND v18; // rdx
  int v19; // r14d
  HWND v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  LONG v23; // r12d
  LONG v24; // r15d
  __int64 v25; // r14
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v27; // edx
  _BYTE *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  void *v31; // r14
  struct tagSMWP *v32; // rax
  __int64 v33; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  char v38; // dl
  __int64 v39; // rax
  __int64 v40; // rcx
  struct tagWND *TopLevelHostForComponent; // rax
  struct tagWND *TopLevelWindow; // r14
  int v43; // esi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  char v47; // [rsp+58h] [rbp-61h]
  LONG v48; // [rsp+5Ch] [rbp-5Dh]
  int v49; // [rsp+60h] [rbp-59h]
  int v50[2]; // [rsp+68h] [rbp-51h] BYREF
  int v51; // [rsp+70h] [rbp-49h] BYREF
  __int128 v52; // [rsp+78h] [rbp-41h] BYREF
  __int64 v53; // [rsp+88h] [rbp-31h]
  __int128 v54; // [rsp+90h] [rbp-29h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-19h]
  __int128 v56; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-1h]
  int v59; // [rsp+118h] [rbp+5Fh] BYREF
  int v60; // [rsp+120h] [rbp+67h] BYREF

  v60 = Y;
  v59 = X;
  v48 = X;
  v55 = 0LL;
  v53 = 0LL;
  v8 = Y;
  v54 = 0LL;
  v9 = X;
  v52 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd((__int64)WindowHandle);
  v15 = 0;
  v16 = v10;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 40);
    v11 = (*(_WORD *)(v12 + 42) & 0x2FFFu) - 669;
    if ( (v11 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)v50 = gptiCurrent;
      *(_QWORD *)&v52 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v52;
      *((_QWORD *)&v52 + 1) = v10;
      HMLockObject(v10);
      v17 = Flags;
      if ( (Flags & 0xFFFC9800) != 0 )
      {
        v37 = 1004;
      }
      else
      {
        v18 = WindowHandleInsertAfter;
        v19 = 1;
        if ( (unsigned __int64)WindowHandleInsertAfter - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
        {
          v20 = (HWND)ValidateHwndIAM((__int64)WindowHandleInsertAfter);
          WindowHandleInsertAfter = v20;
          v18 = v20;
          if ( !v20 || (v21 = (*(_WORD *)(*((_QWORD *)v20 + 5) + 42LL) & 0x2FFFu) - 669, (v21 & 0xFFFFFFFD) == 0) )
          {
            v19 = 0;
          }
          if ( !v19 )
          {
            goto LABEL_48;
          }
        }
        if ( *(char *)(*(_QWORD *)(v16 + 40) + 20LL) >= 0 )
        {
          if ( (v17 & 2) == 0 )
          {
            if ( v9 > 0x7FFF )
            {
              v9 = 0x7FFF;
              v48 = 0x7FFF;
            }
            else
            {
              if ( v9 < -32768 )
              {
                v9 = -32768;
              }
              v48 = v9;
            }
            v59 = v9;
            if ( v8 > 0x7FFF )
            {
              v8 = 0x7FFF;
            }
            else if ( v8 < -32768 )
            {
              v8 = -32768;
            }
            v60 = v8;
          }
          v23 = cx;
          if ( (v17 & 1) != 0 )
          {
            v24 = cy;
          }
          else
          {
            v24 = 0xFFFF;
            if ( cx > 0xFFFF )
            {
              v23 = 0xFFFF;
            }
            else if ( cx < 0 )
            {
              v23 = 0;
            }
            cx = v23;
            if ( cy <= 0xFFFF )
            {
              v24 = cy;
              if ( cy < 0 )
              {
                v24 = 0;
              }
            }
            cy = v24;
          }
          if ( (unsigned __int64)v18 <= 1 || v18 == (HWND)-2LL || (v25 = (__int64)v18, v18 == (HWND)-1LL) )
          {
            v25 = 0LL;
          }
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
          if ( (unsigned __int8)ShouldVirtualizeWindowRect(v16, CurrentThreadDpiAwarenessContext) )
          {
            TransformSWPCoords((struct tagWND *)v16, &v59, &v60, &cx, &cy, v17);
            v24 = cy;
            v23 = cx;
            v8 = v60;
            v48 = v59;
          }
          if ( (v17 & 0x43) == 0x43
            && (*(_BYTE *)(*(_QWORD *)(v16 + 40) + 31LL) & 0x10) == 0
            && ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x80000000LL)
            && ShellWindowManagement::WindowSubjectToBehavior((ShellWindowManagement **)v16, (const struct tagWND *)1) )
          {
            v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v38 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v38,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                10,
                4u,
                0xCu,
                0xAu,
                (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
                v16);
            }
            xxxShowWindowEx((struct tagWND *)v16, 5u, 0);
            v15 = 1;
            goto LABEL_48;
          }
          *(_QWORD *)&v54 = *(_QWORD *)(*(_QWORD *)v50 + 424LL);
          *(_QWORD *)(*(_QWORD *)v50 + 424LL) = &v54;
          *((_QWORD *)&v54 + 1) = v25;
          if ( v25 )
          {
            HMLockObject(v25);
          }
          if ( !WindowHandleInsertAfter
            && (*(_DWORD *)(v16 + 320) & 0x1000) != 0
            && (*(_QWORD *)v50 = 0LL, CWindowProp::GetProp<CoreWindowProp>(v16, (__int64 *)v50))
            && *(_DWORD *)(*(_QWORD *)v50 + 28LL)
            && (v17 & 0xFFFFFFEF) == 3 )
          {
            v17 |= 0x60400u;
            v47 = 1;
          }
          else
          {
            v47 = 0;
          }
          v27 = 0;
          v50[0] = v48;
          v51 = v8;
          v49 = 0;
          if ( (v17 & 0x80u) != 0 && *(_QWORD *)(v16 + 16) == gptiCurrent )
          {
            if ( IsWindowGhosted((const struct tagWND *)v16) )
            {
              xxxHandleHealthyWindow((struct tagWND *)v16);
            }
            v27 = 0;
          }
          if ( (v17 & 0xC0) != 0 )
          {
            v36 = *(_QWORD *)(v16 + 40);
            if ( (*(_BYTE *)(v36 + 21) & 1) == 0 )
            {
              v17 |= 3u;
              if ( (v17 & 0x40) != 0 )
              {
                if ( (*(_BYTE *)(v36 + 31) & 0x10) != 0 )
                {
                  v27 = 1;
                }
                v49 = v27;
              }
            }
          }
          v28 = *(_BYTE **)(v16 + 40);
          if ( (v28[21] & 4) == 0
            && *(_DWORD *)*gpDispInfo > 1u
            && (v17 & 2) == 0
            && (v28[31] & 0x50) == 0
            && (v28[30] & 0xC0) == 0xC0 )
          {
            v39 = *(_QWORD *)(v16 + 120);
            if ( v39 )
            {
              v40 = *(_QWORD *)(v39 + 40);
              if ( (*(_BYTE *)(v40 + 31) & 0x10) != 0 && !IsRectEmptyInl((const struct tagRECT *)(v40 + 88)) )
              {
                FixBogusSWP((struct tagWND **)v16, v50, &v51, v23, v24, v17);
                v8 = v51;
                v48 = v50[0];
              }
            }
          }
          v29 = gdwPUDFlags;
          if ( (gdwPUDFlags & 0x40000000) != 0 || *((int *)&gSMWP + 8) < 1 )
          {
            v35 = Win32AllocPoolWithQuotaZInit(48LL, 2004054869LL);
            v31 = (void *)v35;
            if ( !v35 )
            {
              goto LABEL_100;
            }
            if ( !(unsigned int)AllocateCvr(v35, 1) )
            {
              Win32FreePool(v31);
              goto LABEL_100;
            }
          }
          else
          {
            v30 = gdwPUDFlags | 0x40000000u;
            gdwPUDFlags |= 0x40000000u;
            v31 = (void *)gSMWP;
            gSMWP = 0LL;
            *((_OWORD *)&gSMWP + 1) = 0LL;
            if ( !gSMWP )
            {
              goto LABEL_100;
            }
          }
          v32 = (struct tagSMWP *)_DeferWindowPos(
                                    (__int64)v31,
                                    v16,
                                    (__int64 *)WindowHandleInsertAfter,
                                    v48,
                                    v8,
                                    v23,
                                    v24,
                                    v17,
                                    0);
          if ( v32 && (unsigned int)xxxEndDeferWindowPosEx(v32, v17 & 0x4000) )
          {
            if ( v49 )
            {
              xxxRedrawWindow((struct tagWND *)v16, 0LL, 0LL, 1157);
            }
            v33 = 1LL;
            if ( v47 )
            {
              v29 = *(_QWORD *)(v16 + 16);
              v30 = gpqForeground;
              if ( *(_QWORD *)(v29 + 440) == gpqForeground )
              {
                TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)v16);
                TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)TopLevelHostForComponent);
                v33 = 1LL;
                if ( TopLevelWindow )
                {
                  v56 = 0LL;
                  v57 = 0LL;
                  v43 = 394259;
                  ThreadLock((__int64)TopLevelWindow, (__int64)&v56);
                  if ( (*(_BYTE *)(*((_QWORD *)TopLevelWindow + 5) + 24LL) & 8) == 0
                    && (*(_BYTE *)(*(_QWORD *)(v16 + 40) + 24LL) & 8) == 0 )
                  {
                    v43 = 2491411;
                  }
                  xxxSetWindowPosAndBand(TopLevelWindow, (__int64 *)v16, 0, 0, 0, 0, v43, 0);
                  ThreadUnlock1(v45, v44, v46);
                  v33 = 1LL;
                }
              }
            }
            goto LABEL_47;
          }
LABEL_100:
          v33 = 0LL;
LABEL_47:
          v15 = v33;
          ThreadUnlock1(v30, v29, v33);
LABEL_48:
          ThreadUnlock1(v21, v18, v22);
          goto LABEL_49;
        }
        v37 = 87;
      }
      UserSetLastError(v37);
      goto LABEL_48;
    }
  }
LABEL_49:
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return v15;
}
