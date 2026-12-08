/*
 * XREFs of xxxTrackPopupMenuEx
 * Callers:
 *     NtUserTrackPopupMenuEx
 *     xxxDoScrollMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@MenuHelpers@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowShellCloaked@@YAHQEAUtagWND@@H@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _IsTopLevelWindow
 *     _MonitorFromPoint
 *     FindBestPos
 *     FindTimer
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     LockPopupMenu
 *     MNAllocMenuState
 *     MNAnimate
 *     MNClearCachedPopupSizes
 *     MNMarkDelayedFreePopup
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     SubtractRect
 *     UserSetLastError
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNEndMenuState
 *     xxxMNLoop
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxPlayEventSound
 *     xxxSendMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackPopupMenuEx(_QWORD **a1, unsigned int a2, LONG a3, LONG a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // esi
  int v9; // ecx
  __int64 v11; // rbx
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rax
  int v23; // ebx
  void *v24; // rdi
  _QWORD *v25; // rax
  __int64 Window; // r15
  char v27; // al
  struct tagWND *v28; // rcx
  __int64 ***v29; // rbx
  struct tagMENUSTATE *v30; // rdi
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // r12d
  unsigned int *v36; // rdx
  unsigned int v37; // ecx
  bool v38; // cf
  MenuHelpers *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r9
  __int64 *v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // edx
  __int64 v48; // rax
  int v49; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v51; // rax
  __int64 *v52; // rcx
  POINT v53; // rbx
  struct tagMONITOR *v54; // r10
  unsigned int v55; // r9d
  int v56; // r12d
  __int64 v57; // rcx
  int BestPos; // r12d
  __int64 v59[2]; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v60; // [rsp+A0h] [rbp-70h]
  unsigned int v61; // [rsp+A4h] [rbp-6Ch]
  unsigned int v62; // [rsp+A8h] [rbp-68h] BYREF
  POINT pt; // [rsp+B0h] [rbp-60h]
  int v64; // [rsp+B8h] [rbp-58h]
  POINT v65; // [rsp+C0h] [rbp-50h]
  RECT rcSrc1; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v67[2]; // [rsp+E0h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+F0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+100h] [rbp-10h] BYREF
  __int64 v70[3]; // [rsp+110h] [rbp+0h] BYREF
  __int128 v71; // [rsp+128h] [rbp+18h] BYREF
  __int64 v72; // [rsp+138h] [rbp+28h]
  __int128 v73; // [rsp+140h] [rbp+30h] BYREF
  __int64 v74; // [rsp+150h] [rbp+40h]
  __m128i v75; // [rsp+158h] [rbp+48h] BYREF
  struct tagRECT v76; // [rsp+168h] [rbp+58h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v59, 0LL);
  v8 = 0;
  v72 = 0LL;
  v74 = 0LL;
  v65 = 0LL;
  pt.x = 0;
  v60 = 0;
  v67[0] = 0LL;
  v71 = 0LL;
  v73 = 0LL;
  rcDst = 0LL;
  if ( a6 )
  {
    if ( *(_DWORD *)a6 != 20 )
    {
LABEL_5:
      v9 = 87;
LABEL_6:
      UserSetLastError(v9);
LABEL_7:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v59);
      return 0LL;
    }
    rcDst = *(tagRECT *)(a6 + 4);
  }
  *(_QWORD *)&rcSrc1.left = gptiCurrent;
  if ( gptiCurrent != *(_QWORD *)(a5 + 16) )
  {
    goto LABEL_5;
  }
  v11 = *(_QWORD *)(gptiCurrent + 616LL);
  v12 = 1;
  if ( v11 )
  {
    if ( (a2 & 1) == 0 )
    {
      v9 = 1446;
      goto LABEL_6;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v59, *(_QWORD *)v11);
    v13 = *(_QWORD *)(*(_QWORD *)v59[0] + 8LL);
    if ( (*(_DWORD *)(v11 + 8) & 4) == 0
      || (**(_DWORD **)v59[0] & 0x8000) != 0
      || !v13
      || v13 != a5
      || *(_QWORD *)(v11 + 32) != *(_QWORD *)(v13 + 16) )
    {
      goto LABEL_7;
    }
    MNAnimate(v11, 0);
    v14 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v59[0] + 56LL));
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 8);
    }
    else
    {
      v15 = 0LL;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v59, v15);
    if ( *(_QWORD *)v59[0] && (**(_DWORD **)v59[0] & 0x2000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v59[0] + 16LL), 65534LL, 0, 1, 0LL);
      **(_DWORD **)v59[0] &= ~0x2000u;
    }
    if ( (*(_DWORD *)(v11 + 8) & 0x100) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x100000u;
    }
  }
  v62 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    v64 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    v64 = (unsigned __int16)_GetKeyState(1) >> 15;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3 )
  {
    pt = (POINT)__PAIR64__(a4, a3);
    v16 = *(_QWORD *)(MonitorFromPoint((POINT)__PAIR64__(a4, a3), 2u, 0) + 40);
    pt.x = *(_DWORD *)(v16 + 28);
    v60 = *(_DWORD *)(v16 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v16);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_35;
  }
  v19 = PsGetCurrentProcessWin32Process(v18);
  v20 = v19;
  if ( v19 )
  {
    v20 = -(__int64)(*(_QWORD *)v19 != 0LL) & v19;
  }
  v21 = IsImmersiveAppRestricted(v20);
  v61 = 1;
  if ( !v21 )
  {
LABEL_35:
    v61 = 0;
  }
  v22 = *(_QWORD *)(a5 + 40);
  v23 = *(_DWORD *)(v22 + 236);
  v24 = *(void **)(v22 + 32);
  SmartObjStackRefBase<tagMENU>::Init(v70, 0LL);
  v25 = *a1;
  v70[2] = 0LL;
  Window = xxxCreateWindowEx(
             385,
             0x8000LL,
             0x8000LL,
             0LL,
             0x80800000,
             pt.x,
             v60,
             0x64u,
             0x64u,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(*v25 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64)v70,
             v24,
             0LL,
             v23,
             0xA00u,
             v61,
             0LL);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v70);
  if ( !Window )
  {
    goto LABEL_7;
  }
  pt = (POINT)safe_cast_fnid_to_PMENUWND(Window);
  if ( pt )
  {
    ThreadLockAlways(Window, (__int64)&v71);
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&rcSrc1.left + 432LL) + 824LL) & 0x100000) != 0
        || ((a2 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v27 = IsChildWindowDpiMessageEnabledX(v28))
           : (v27 = IsWindowBroadcastingDpiToChildrenX(v28)))
          : (v27 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v27) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v29 = (__int64 ***)a1;
    }
    else
    {
      v29 = (__int64 ***)a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (__int64 *)a5, 0);
      }
    }
    v30 = 0LL;
    if ( (*(_DWORD *)((**v29)[5] + 40) & 0x40000000) == 0
      && (unsigned int)IsWindowShellCloaked((struct tagWND *const)Window, 1)
      && !(unsigned int)IsWindowShellCloaked((struct tagWND *const)a5, 0) )
    {
      zzzSetWindowCompositionCloak((struct tagWND *)Window, 0LL, 0);
    }
    if ( (((a2 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v59, *(_QWORD *)(*(_QWORD *)&pt + 8LL));
    if ( !*(_QWORD *)v59[0] )
    {
      goto LABEL_56;
    }
    *(_QWORD *)&rcSrc1.right = a5;
    *(_QWORD *)&rcSrc1.left = *(_QWORD *)v59[0] + 8LL;
    HMAssignmentLock((__int64)&rcSrc1, 0LL);
    LockPopupMenu((__int64)v59, (__int64 *)(*(_QWORD *)v59[0] + 40LL), (__int64)v29);
    v67[1] = Window;
    v67[0] = *(_QWORD *)v59[0] + 56LL;
    HMAssignmentLock((__int64)v67, 0LL);
    SmartObjStackRefBase<tagPOPUPMENU>::Init(&rcSrc2, 0LL);
    MNMarkDelayedFreePopup((_QWORD **)v59, (__int64 *)&rcSrc2.left);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rcSrc2.left);
    *(_QWORD *)(*(_QWORD *)v59[0] + 64LL) = *(_QWORD *)v59[0];
    **(_DWORD **)v59[0] |= 8u;
    v36 = *(unsigned int **)v59[0];
    v37 = (v64 << 9) | **(_DWORD **)v59[0] & 0xFFFFFDFF;
    v38 = v62 != 0;
    v62 = -v62;
    *v36 = v37;
    v39 = (MenuHelpers *)(**(_DWORD **)v59[0] & 0xFFFFFFBF | (v38 ? 0x40 : 0));
    **(_DWORD **)v59[0] = (_DWORD)v39;
    if ( MenuHelpers::GetMenuRightAlignHint(v39) || (*(_DWORD *)((**v29)[5] + 40) & 0x20) != 0 )
    {
      **(_DWORD **)v59[0] |= 0x10u;
    }
    **(_DWORD **)v59[0] ^= (**(_DWORD **)v59[0] ^ (16 * a2)) & 0x800;
    pt.x = a2 & 0x100;
    if ( (a2 & 0x100) != 0 )
    {
      **(_DWORD **)v59[0] |= 0x100u;
    }
    **(_DWORD **)v59[0] ^= (**(_DWORD **)v59[0] ^ (a2 >> 7)) & 4;
    v40 = MNAllocMenuState((_QWORD **)v59);
    v67[0] = (__int64)v40;
    v41 = (__int64)v40;
    if ( v40 )
    {
      if ( gptiCurrent == v40[4] )
      {
        ++*((_DWORD *)v40 + 10);
        v30 = (struct tagMENUSTATE *)v40;
      }
      if ( (**(_DWORD **)v59[0] & 0x800) == 0 )
      {
        xxxSendMessage(
          (unsigned __int64 *)a5,
          0x211u,
          ((unsigned __int64)(unsigned int)~**(_DWORD **)v59[0] >> 2) & 1,
          0LL);
        v41 = v67[0];
      }
      if ( xxxMNStartMenu((__int64)v59, v41, -1) )
      {
        if ( (*(_DWORD *)(v67[0] + 8) & 0x400) != 0 )
        {
          *(_QWORD *)&rcSrc1.left = *(_QWORD *)Window;
          xxxUserModeCallback(0x64u, (__int64)&rcSrc1, 8u, v42);
        }
        if ( (**(_DWORD **)v59[0] & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v59[0] + 8LL) )
        {
          ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v59[0] + 8LL), (__int64)&v73);
          v43 = (__int64 *)v29[2];
          if ( !v43 )
          {
            v43 = **v29;
          }
          xxxSendMessage(
            *(unsigned __int64 **)(*(_QWORD *)v59[0] + 8LL),
            0x117u,
            *v43,
            (**(_DWORD **)v59[0] & 4) != 0 ? (__int128 *)0x10000 : 0);
          ThreadUnlock1(v45, v44, v46);
          **(_DWORD **)v59[0] |= 0x200000u;
        }
        if ( (*(_DWORD *)(Window + 320) & 0x100000) != 0 )
        {
          v47 = 0;
          if ( *(_DWORD *)((**v29)[5] + 44) )
          {
            while ( (**(_DWORD **)(96LL * v47 + (**v29)[11]) & 0x100) == 0
                 && *(_QWORD *)(*(_QWORD *)((**v29)[11] + 96LL * v47) + 96LL) != -1LL )
            {
              if ( (unsigned int)++v47 >= *(_DWORD *)((**v29)[5] + 44) )
              {
                goto LABEL_99;
              }
            }
            xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
          }
        }
LABEL_99:
        v48 = *(_QWORD *)(Window + 40);
        v49 = *(_DWORD *)(v48 + 288) & 0xF;
        if ( v49 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v48 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v48 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify(Window);
        }
        else if ( !v49
               && (v51 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 464LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v51 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 432LL) + 284LL);
        }
        if ( WindowDpiLastNotify != *((_WORD *)**v29 + 38) )
        {
          *((_WORD *)**v29 + 38) = WindowDpiLastNotify;
          v52 = (__int64 *)v29[2];
          if ( !v52 )
          {
            v52 = **v29;
          }
          MNClearCachedPopupSizes(v52);
        }
        *(_QWORD *)&rcSrc1.left = xxxSendMessage((unsigned __int64 *)Window, 0x1E2u, 1LL, 0LL);
        if ( rcSrc1.left )
        {
          if ( (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) == 1
            || (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) == 4 )
          {
            *(_DWORD *)(v67[0] + 8) |= 0x20u;
            *(_DWORD *)((**v29)[5] + 40) |= 4u;
          }
          else
          {
            *(_DWORD *)((**v29)[5] + 40) &= ~4u;
          }
          v61 = LOWORD(rcSrc1.left) + 6;
          v60 = HIWORD(rcSrc1.left) + 6;
          v65 = (POINT)__PAIR64__(a4, a3);
          v53 = (POINT)__PAIR64__(a4, a3);
          v54 = (struct tagMONITOR *)MonitorFromPoint((POINT)__PAIR64__(a4, a3), 2u, 0);
          v65 = (POINT)v54;
          v55 = a2 ^ 8;
          if ( (((a2 & 4) == 0) & (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
          {
            v55 = a2;
          }
          v62 = v55;
          if ( (v55 & 8) != 0 )
          {
            a3 -= v61;
            **(_DWORD **)v59[0] = **(_DWORD **)v59[0] & 0xF07FFFFF | 0x1000000;
          }
          else if ( (v55 & 4) != 0 )
          {
            a3 -= v61 >> 1;
          }
          else
          {
            **(_DWORD **)v59[0] = **(_DWORD **)v59[0] & 0xF07FFFFF | ((((**(_DWORD **)v59[0] & 0x10) != 0) + 1) << 23);
          }
          v56 = v60;
          if ( (v55 & 0x20) != 0 )
          {
            a4 -= v60;
            **(_DWORD **)v59[0] |= 0x4000000u;
          }
          else if ( (v55 & 0x10) != 0 )
          {
            a4 -= v60 >> 1;
          }
          else
          {
            **(_DWORD **)v59[0] |= 0x2000000u;
          }
          if ( (v55 & 0x3C00) != 0 )
          {
            **(_DWORD **)v59[0] = **(_DWORD **)v59[0] & 0xF07FFFFF | ((v55 & 0x3C00) << 13);
          }
          v57 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v59[0] + 16LL) + 40LL);
          if ( a6 )
          {
            if ( *(_DWORD *)(v57 + 236) != 1 )
            {
              goto LABEL_137;
            }
          }
          else
          {
            if ( *(_DWORD *)(v57 + 236) != 1 )
            {
              rcDst = 0LL;
              **(_DWORD **)v59[0] &= ~0x80000000;
LABEL_137:
              BestPos = FindBestPos(a3, a4, v61, v56, &rcDst, v55, (unsigned int ***)v59, v54, v53);
              if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 && (**(_DWORD **)v59[0] & 0x1800000) != 0 )
              {
                **(_DWORD **)v59[0] ^= 0x1800000u;
              }
              if ( (((**(_DWORD **)v59[0] & 0xF800000) != 0) & !_bittest((const signed __int32 *)&v62, 0xEu)) != 0 )
              {
                **(_DWORD **)v59[0] |= 0x8000000u;
              }
              xxxPlayEventSound(5);
              v31 = v67[0];
              xxxSetWindowPos(
                (struct tagWND *)Window,
                (__int64 *)(((*(_DWORD *)(v67[0] + 8) & 0x100) != 0) - 1LL),
                (__int16)BestPos,
                SHIWORD(BestPos),
                0,
                0,
                ~(unsigned __int8)(*(_DWORD *)(v67[0] + 8) >> 4) & 0x10 | 0x241);
              xxxWindowEvent(6u, (struct tagWND *)Window, -4, 0, 0);
              *(_DWORD *)(v31 + 8) = (8 * v64) | *(_DWORD *)(v31 + 8) & 0xFFFFFFF7;
              v35 = xxxMNLoop((__int64 **)v59, v31, 0LL, 0);
              if ( (*(_DWORD *)(v31 + 8) & 0x100) != 0 )
              {
                ThreadUnlock1(v33, v32, v34);
LABEL_66:
                if ( pt.x )
                {
                  v12 = v35;
                }
                if ( v30 )
                {
                  xxxUnlockMenuStateInternal(v30, 0);
                }
                v8 = v12;
                goto LABEL_71;
              }
LABEL_60:
              if ( ThreadUnlock1(v33, v32, v34) && *(char *)(*(_QWORD *)(Window + 40) + 19LL) >= 0 )
              {
                xxxDestroyWindow((__int64 *)Window);
              }
              if ( v31 )
              {
                xxxMNEndMenuState(v31);
              }
              xxxDeliverRestoreFocusMessage((struct tagWND *)a5);
              goto LABEL_66;
            }
            rcSrc1 = (RECT)*GetMonitorRectForWindow(&v75, (__int64)v54, (const struct tagWND *)Window);
            rcSrc2 = *GetMonitorMenuRectForWindow(&v76, *(_QWORD *)&v65, (const struct tagWND *)Window);
            SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
            v55 = v62;
            v54 = (struct tagMONITOR *)v65;
          }
          **(_DWORD **)v59[0] |= 0x80000000;
          goto LABEL_137;
        }
      }
    }
    else
    {
LABEL_56:
      a2 |= 0x80u;
    }
    xxxWindowEvent(5u, (struct tagWND *)a5, 0, 0, 0);
    v31 = v67[0];
    xxxMNReleaseCapture(v67[0]);
    if ( (a2 & 0x80u) == 0 )
    {
      xxxSendMessage((unsigned __int64 *)a5, 0x212u, ((unsigned __int64)~a2 >> 9) & 1, 0LL);
    }
    pt.x = 1;
    v35 = 0;
    goto LABEL_60;
  }
  xxxDestroyWindow((__int64 *)Window);
LABEL_71:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v59);
  return v8;
}
