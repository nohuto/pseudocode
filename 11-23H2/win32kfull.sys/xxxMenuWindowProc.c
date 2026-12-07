/*
 * XREFs of xxxMenuWindowProc
 * Callers:
 *     ?xxxWrapMenuWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     __security_check_cookie
 *     _PostMessage
 *     _SetTimer
 *     FindBestPos
 *     FindTimer
 *     GetDPIMetrics
 *     GreGetLayout
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     IsPointerInputMessageWithState
 *     IsPointerParentNotify
 *     LockPopupMenu
 *     MNAllocPopup
 *     MNAnimate
 *     MNCheckButtonDownState
 *     MNCreateAnimationBitmap
 *     MNDrawEdge
 *     MNEraseBackground
 *     MNFindNextValidItem
 *     MNGetpItem
 *     MNGetpItemIndex
 *     MNIsUAHMenu
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     W32GetThreadWin32Thread
 *     xxxCallHandleMenuMessages
 *     xxxDefWindowProc
 *     xxxDWP_DoNCActivate
 *     xxxEndMenuLoop
 *     xxxMenuDraw
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNCompute
 *     xxxMNDoubleClick
 *     xxxMNDrawFullNC
 *     xxxMNEndMenuState
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxPlayEventSound
 *     xxxSendMessage
 *     xxxSendUAHMenuMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxValidateClassAndSize
 *     xxxValidateRect
 *     zzzShowFade
 *     zzzStartFade
 */

unsigned __int64 __fastcall xxxMenuWindowProc(HWND hWnd, unsigned int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rsi
  int v9; // r14d
  unsigned int v10; // eax
  int v11; // ecx
  struct _LIST_ENTRY *v12; // r9
  __int64 v13; // r8
  __int128 *v14; // r9
  unsigned __int64 v15; // r10
  _LIST_ENTRY *ThreadPointerData; // rax
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  __int64 i; // rbx
  HDC FadeInternal; // r8
  __int64 v21; // r9
  __int64 v22; // r13
  int v23; // edi
  __int64 v24; // rdx
  int v25; // eax
  int v26; // ecx
  unsigned __int64 v27; // rcx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  __int64 *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  unsigned int ValidItem; // eax
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  _DWORD **v45; // rdi
  _DWORD *v46; // rbx
  int v47; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  struct tagMONITOR *v55; // rax
  int v56; // ebx
  int v57; // r13d
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // r8d
  int v62; // r9d
  int v63; // r15d
  struct tagMONITOR *v64; // rdi
  __int64 v65; // rax
  LONG v66; // edx
  int BestPos; // eax
  int v68; // ecx
  int v69; // ecx
  __int64 v70; // rcx
  int v71; // ecx
  int v72; // ecx
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  __int128 **v77; // r15
  __int128 *v78; // r9
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rcx
  bool v83; // zf
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rbx
  HWND v88; // r13
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  struct HOBJ__ **DPIMetrics; // rax
  POINT v93; // rbx
  int v94; // edi
  int v95; // ecx
  int v96; // ecx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  int v100; // eax
  __int64 v101; // r13
  __int64 v102; // rax
  __int64 v103; // rax
  int v104; // r8d
  HWND v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // rcx
  HWND v109; // r15
  unsigned int v110; // ebx
  const struct tagWND *TopWindow; // rax
  unsigned int v112; // eax
  __int64 v113; // r15
  unsigned __int64 *v114; // rax
  unsigned __int64 **v115; // rbx
  unsigned __int64 v116; // r14
  __int64 v117; // r14
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 ThreadWin32Thread; // rax
  unsigned int v125; // edx
  unsigned int v126; // r8d
  unsigned int v127; // ecx
  int v128; // eax
  int v129; // eax
  char v130; // dl
  PVOID v131; // rax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  int v136; // eax
  __int64 v137; // rax
  HRGN v138; // rdx
  DWORD v139; // r8d
  HWND v140; // rcx
  HDC DCEx; // rbx
  HDC v142; // rdx
  HDC v143; // rdi
  int v144; // ebx
  HDC v145; // rdx
  __int64 v146; // r14
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // r8
  HDC v150; // rbx
  HDC v151; // rdx
  __int64 v152; // rbx
  __int64 v153[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v154; // [rsp+68h] [rbp-A0h] BYREF
  POINT v155; // [rsp+70h] [rbp-98h] BYREF
  struct tagMENUSTATE *v156[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v157[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v158; // [rsp+98h] [rbp-70h]
  POINT pt; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v160; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v161; // [rsp+C0h] [rbp-48h]
  __int128 v162; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v163; // [rsp+D8h] [rbp-30h]
  __int128 v164; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v165; // [rsp+F0h] [rbp-18h]
  __int128 v166; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v167; // [rsp+108h] [rbp+0h]

  LODWORD(v154) = a2;
  v157[0] = a4;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v153, 0LL);
  v8 = 0LL;
  v167 = 0LL;
  v165 = 0LL;
  pt = 0LL;
  v155 = 0LL;
  v9 = 0;
  v166 = 0LL;
  v164 = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)hWnd, a2, a3, a4, 668, 129, (__int64 *)&v155) )
  {
    v8 = (__int64)v155;
LABEL_141:
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v153);
    return v8;
  }
  if ( *((_QWORD *)hWnd + 2) != gptiCurrent )
  {
    v10 = IsPointerInputMessageWithState(a2);
    v13 = v10;
    if ( !v10 && !IsPointerParentNotify(v11, a3, 0LL) )
    {
      v14 = (__int128 *)a4;
      goto LABEL_14;
    }
    if ( (_DWORD)v13 )
    {
      LOWORD(v15) = a3;
    }
    else
    {
      if ( !IsPointerParentNotify(a2, a3, v13) )
      {
LABEL_12:
        ThreadPointerData = GetThreadPointerData(v12 + 71, v15, 0LL, 0LL);
        if ( !ThreadPointerData )
        {
          goto LABEL_141;
        }
        v14 = (__int128 *)ThreadPointerData;
LABEL_14:
        v8 = xxxSendMessage((unsigned __int64 *)hWnd, a2, a3, v14);
        goto LABEL_141;
      }
      v15 = a3 >> 16;
    }
    if ( (_WORD)v15 == 1 )
    {
      goto LABEL_141;
    }
    goto LABEL_12;
  }
  v17 = (_QWORD *)*((_QWORD *)hWnd + 35);
  v155 = (POINT)v17;
  v18 = v17[1];
  *v17 = hWnd;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v153, v18);
  if ( *(_QWORD *)v153[0] )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(*v17 + 16LL) + 616LL); i; i = *(_QWORD *)(i + 48) )
    {
      if ( *(_QWORD *)i == *(_QWORD *)(v17[1] + 64LL) )
      {
        break;
      }
    }
  }
  else
  {
    i = 0LL;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
    (MenuStateOwnerLockxxxUnlock *)v156,
    (struct tagMENUSTATE *)i);
  if ( *(_QWORD *)v153[0] )
  {
    v22 = *(_QWORD *)(*(_QWORD *)v153[0] + 40LL);
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 1;
  v24 = 256LL;
  if ( !i || !v22 )
  {
    v27 = (unsigned int)v154;
    if ( (_DWORD)v154 == 480 )
    {
      if ( !*(_QWORD *)v153[0] )
      {
        goto LABEL_140;
      }
      v27 = *(_QWORD *)(**(_QWORD **)&v155 + 40LL);
      if ( *(char *)(v27 + 19) < 0 )
      {
        goto LABEL_140;
      }
      goto LABEL_265;
    }
    if ( (_DWORD)v154 == 129 )
    {
      v93 = v155;
      v27 = *(_QWORD *)(**(_QWORD **)&v155 + 40LL);
      if ( *(char *)(v27 + 19) < 0 )
      {
        goto LABEL_140;
      }
      goto LABEL_251;
    }
    if ( (_DWORD)v154 != 112 )
    {
      goto LABEL_139;
    }
LABEL_142:
    if ( (_DWORD)v27 == 481 )
    {
      if ( v9 )
      {
        v22 = ThreadUnlock1(v27, 256LL, FadeInternal);
      }
      if ( v22 )
      {
        v8 = *(_QWORD *)v22;
      }
      goto LABEL_140;
    }
    v94 = v9;
    if ( (unsigned int)v27 <= 0x81 )
    {
      if ( (_DWORD)v27 != 129 )
      {
        if ( (unsigned int)v27 <= 0x18 )
        {
          if ( (_DWORD)v27 == 24 )
          {
            if ( !a3 )
            {
              xxxMNCancel(i, 0, 0, 0LL);
            }
            goto LABEL_168;
          }
          v95 = v27 - 3;
          if ( v95 )
          {
            v96 = v95 - 2;
            if ( v96 )
            {
              v27 = (unsigned int)(v96 - 1);
              if ( (_DWORD)v27 )
              {
                v27 = (unsigned int)(v27 - 9);
                if ( (_DWORD)v27 )
                {
                  if ( (_DWORD)v27 != 5 || !*(_QWORD *)(*(_QWORD *)(v22 + 40) + 24LL) )
                  {
                    goto LABEL_168;
                  }
                  MNEraseBackground(
                    a3,
                    v22,
                    0,
                    0,
                    *(_DWORD *)(*((_QWORD *)hWnd + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 104LL),
                    *(_DWORD *)(*((_QWORD *)hWnd + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 108LL));
                  if ( v9 )
                  {
LABEL_255:
                    ThreadUnlock1(v98, v97, v99);
                  }
LABEL_306:
                  v8 = 1LL;
                  goto LABEL_140;
                }
                SmartObjStackRefBase<tagMENU>::Init(&v160, v22);
                v161 = 0LL;
                xxxHandleMenuPainting((const struct tagWND *)hWnd, (__int64 **)&v160);
LABEL_156:
                SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v160);
                goto LABEL_309;
              }
              v100 = *(_DWORD *)(i + 8);
              if ( (v100 & 0x100) != 0 )
              {
                if ( (_WORD)a3 )
                {
                  goto LABEL_168;
                }
                if ( (v100 & 0x200) != 0 )
                {
                  goto LABEL_168;
                }
                if ( (**(_DWORD **)i & 0x80000) != 0 )
                {
                  goto LABEL_168;
                }
                v157[0] = HMValidateHandleNoSecure(v157[0], 1);
                v101 = v157[0];
                v102 = safe_cast_fnid_to_PMENUWND(v157[0]);
                if ( !v101 )
                {
                  goto LABEL_168;
                }
                if ( v102 )
                {
                  v103 = *(_QWORD *)(v102 + 8);
                  if ( v103 )
                  {
                    if ( *(_QWORD *)i == *(_QWORD *)(v103 + 64) )
                    {
                      goto LABEL_168;
                    }
                  }
                }
                v104 = *(_DWORD *)(i + 8);
                if ( (v104 & 0x10000) != 0 && gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
                {
                  *(_DWORD *)(i + 8) = v104 & 0xFFFEFFFF;
                  PostMessage((unsigned __int64)hWnd, 498LL, 0LL, 0LL);
                  goto LABEL_168;
                }
                goto LABEL_170;
              }
              if ( !(_WORD)a3 )
              {
                goto LABEL_309;
              }
              v163 = 0LL;
              v162 = 0LL;
              if ( *(_WORD *)(gptiCurrent + 640LL) >= 0x500u )
              {
LABEL_170:
                v105 = hWnd;
LABEL_171:
                PostMessage((unsigned __int64)v105, 499LL, 0LL, 0LL);
                goto LABEL_309;
              }
              if ( !gpqForegroundPrev
                || !IsWindowActivateable(*(const struct tagWND **)(gpqForegroundPrev + 136LL))
                || (v24 = *(_QWORD *)(gpqForegroundPrev + 136LL),
                    v27 = *(_WORD *)(*(_QWORD *)(v24 + 40) + 42LL) & 0x2FFF,
                    (_DWORD)v27 == 668) )
              {
                v109 = hWnd;
                v110 = 0;
                do
                {
                  TopWindow = FindNextTopWindow::NextTopWindow((__int64)hWnd, 0LL, 0);
                  hWnd = (HWND)TopWindow;
                  if ( !TopWindow )
                  {
                    break;
                  }
                  if ( IsWindowActivateable(*((const struct tagWND **)TopWindow + 25)) )
                  {
                    v24 = *((_QWORD *)hWnd + 25);
                    v27 = *(_WORD *)(*(_QWORD *)(v24 + 40) + 42LL) & 0x2FFF;
                    if ( (_DWORD)v27 != 668 )
                    {
                      hWnd = (HWND)*((_QWORD *)hWnd + 25);
                      goto LABEL_178;
                    }
                  }
                  v112 = v110++;
                }
                while ( v112 < 0xFF );
                if ( !v110 )
                {
                  goto LABEL_178;
                }
                v105 = v109;
                goto LABEL_171;
              }
              hWnd = *(HWND *)(gpqForegroundPrev + 136LL);
LABEL_178:
              if ( !hWnd )
              {
                goto LABEL_309;
              }
              *(_QWORD *)&v162 = *(_QWORD *)(gptiCurrent + 424LL);
              *(_QWORD *)(gptiCurrent + 424LL) = &v162;
              *((_QWORD *)&v162 + 1) = hWnd;
              HMLockObject((__int64)hWnd);
              v108 = *(_QWORD *)(gptiCurrent + 440LL);
              if ( *(_QWORD *)(*((_QWORD *)hWnd + 2) + 440LL) == v108 )
              {
                xxxActivateWindowWithOptions((const struct tagWND *)hWnd, 0, 0LL, 1LL);
              }
              else if ( gpqForeground == v108 )
              {
                xxxSetForegroundWindowWithOptions((const struct tagWND *)hWnd, 2u, 0, 0);
              }
LABEL_249:
              ThreadUnlock1(v108, v106, v107);
              goto LABEL_309;
            }
          }
          v27 = *(_QWORD *)v153[0];
          if ( *(_QWORD *)(*(_QWORD *)v153[0] + 24LL) )
          {
            v113 = MNGetpItem((__int64)v153, *(_DWORD *)(*(_QWORD *)v153[0] + 84LL));
            v114 = (unsigned __int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v153[0] + 24LL));
            v115 = (unsigned __int64 **)v114;
            if ( v113 )
            {
              if ( v114 )
              {
                v116 = v114[1];
                if ( v116 )
                {
                  v27 = *v114;
                  if ( *v114 )
                  {
                    v117 = *(_QWORD *)(v116 + 40);
                    v154 = 0LL;
                    v163 = 0LL;
                    v161 = 0LL;
                    v162 = 0LL;
                    v160 = 0LL;
                    ThreadLockAlways(v27, (__int64)&v160);
                    ThreadLockAlways(v117, (__int64)&v162);
                    if ( !*(_DWORD *)(v117 + 64) )
                    {
                      xxxSendMessage(*v115, 0x1E2u, 0LL, 0LL);
                    }
                    if ( *(_QWORD *)(*(_QWORD *)v153[0] + 40LL)
                      && (unsigned int)MNGetpItemIndex(*(_QWORD *)(*(_QWORD *)v153[0] + 40LL), v113) != -1 )
                    {
                      xxxMNPositionHierarchy(
                        (__int64 **)v153,
                        v113,
                        *(_DWORD *)(v117 + 64) + 6,
                        *(_DWORD *)(v117 + 68) + 6,
                        (LONG *)&v154,
                        (LONG *)&v154 + 1,
                        0LL);
                    }
                    xxxSetWindowPos((struct tagWND *)*v115, 0LL, v154, SHIDWORD(v154), 0, 0, 1029);
                    ThreadUnlock1(v119, v118, v120);
                    ThreadUnlock1(v122, v121, v123);
                  }
                }
              }
            }
          }
LABEL_281:
          v9 = v94;
          goto LABEL_309;
        }
        v27 = (unsigned int)(v27 - 28);
        if ( !(_DWORD)v27 )
        {
          if ( (*(_DWORD *)(i + 8) & 0x100) == 0 || hWnd != *(HWND *)(*(_QWORD *)i + 56LL) )
          {
            goto LABEL_309;
          }
          if ( a3 )
          {
            PostMessage((unsigned __int64)hWnd, 498LL, 0LL, 0LL);
            v24 = *(_QWORD *)(gptiCurrent + 440LL) - gpqForeground;
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*(_QWORD *)(gptiCurrent + 440LL) != gpqForeground
                                                                  ? 0x10000
                                                                  : 0);
          }
          v27 = *(_QWORD *)v153[0];
          if ( !*(_QWORD *)(*(_QWORD *)v153[0] + 8LL) )
          {
            goto LABEL_309;
          }
          ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v153[0] + 8LL), (__int64)&v164);
          if ( !a3 || (*(_DWORD *)(i + 8) & 0x10000) != 0 )
          {
            v130 = 2;
          }
          else
          {
            v130 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v153[0] + 8LL), v130, 1LL);
          goto LABEL_249;
        }
        v27 = (unsigned int)(v27 - 42);
        if ( (_DWORD)v27 )
        {
          v27 = (unsigned int)(v27 - 1);
          if ( !(_DWORD)v27 )
          {
            if ( (*(_DWORD *)(v157[0] + 32) & 0x40) != 0 )
            {
              v27 = *(_QWORD *)v153[0];
              if ( (**(_DWORD **)v153[0] & 0x8000000) != 0 )
              {
                if ( (gfade[12] & 0x10) != 0 )
                {
                  zzzStartFade();
                }
                else
                {
                  *(_DWORD *)(i + 104) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
                  SetTimer((unsigned __int64)hWnd, 65531LL, 0xAu, 0LL, 0);
                }
                v27 = *(_QWORD *)v153[0];
                **(_DWORD **)v153[0] &= ~0x8000000u;
              }
            }
            goto LABEL_168;
          }
          if ( (_DWORD)v27 != 41 )
          {
            goto LABEL_168;
          }
          if ( i && (*(_DWORD *)(i + 8) & 0x400) != 0 )
          {
            v157[0] = *(_QWORD *)hWnd;
            xxxUserModeCallback(0x65u, (__int64)v157, 8u, v21);
          }
          xxxMNDestroyHandler(*(struct tagMENUWND **)&v155);
          v83 = v9 == 0;
LABEL_99:
          if ( v83 )
          {
            goto LABEL_140;
          }
LABEL_100:
          ThreadUnlock1(v27, v24, FadeInternal);
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v157[0] + 32) & 0x40) == 0 )
        {
          goto LABEL_168;
        }
        if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80000002) == 0x80000002
          && (**(_DWORD **)v153[0] & 0x8000000) != 0
          && (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) != 1
          && (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) != 4
          && !(unsigned __int8)CInputGlobals::WasLastInputJournalling(gpInputGlobals) )
        {
          ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x400u || (*(_DWORD *)(ThreadWin32Thread + 656) & 1) == 0 )
          {
            v125 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 88LL);
            *(_DWORD *)(i + 116) = v125;
            v126 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 92LL);
            *(_DWORD *)(i + 120) = v126;
            if ( gbDisableAlpha || ((unsigned int)gpdwCPUserPreferencesMask & 0x80000200) != 0x80000200 )
            {
              if ( !(unsigned int)MNCreateAnimationBitmap(i, v125, v126) )
              {
                goto LABEL_229;
              }
              *(_QWORD *)(i + 96) = _GetDCEx(hWnd, (HRGN)1, 0x10081u);
              v127 = (**(_DWORD **)v153[0] >> 4) & 0xF80000 | *(_DWORD *)(i + 8) & 0xFF07FFFF;
              v128 = 0;
              *(_DWORD *)(i + 8) = v127;
              if ( (v127 & 0x180000) == 0 )
              {
                v128 = *(_DWORD *)(i + 116);
              }
              *(_DWORD *)(i + 108) = v128;
              v129 = 0;
              if ( (v127 & 0x600000) == 0 )
              {
                v129 = *(_DWORD *)(i + 120);
              }
              FadeInternal = *(HDC *)(i + 136);
              *(_DWORD *)(i + 112) = v129;
            }
            else
            {
              FadeInternal = CreateFadeInternal((struct tagWND *)hWnd, 0LL, 175, 17, 0);
              if ( !FadeInternal )
              {
                goto LABEL_229;
              }
            }
            *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) |= 8u;
            xxxSendMessage((unsigned __int64 *)hWnd, 0x317u, (__int64)FadeInternal, (__int128 *)0xE);
            *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) &= ~8u;
            v27 = (unsigned int)gfade[12];
            if ( (v27 & 0x10) != 0 )
            {
              zzzShowFade();
            }
            goto LABEL_168;
          }
        }
LABEL_229:
        v27 = *(_QWORD *)v153[0];
        **(_DWORD **)v153[0] &= ~0x8000000u;
        goto LABEL_168;
      }
      v93 = v155;
LABEL_251:
      if ( *(_QWORD *)(*(_QWORD *)&v93 + 8LL)
        || *(_QWORD *)(*(_QWORD *)&v93 + 16LL)
        || (v131 = MNAllocPopup(1),
            SmartObjStackRefBase<tagPOPUPMENU>::operator=(v153, (__int64)v131),
            !*(_QWORD *)v153[0]) )
      {
LABEL_98:
        v83 = v9 == 0;
        goto LABEL_99;
      }
      *(_QWORD *)(*(_QWORD *)&v93 + 8LL) = *(_QWORD *)v153[0];
      **(_DWORD **)v153[0] |= 0x40000000u;
      *(_DWORD *)(*(_QWORD *)v153[0] + 80LL) = -1;
      v157[1] = (__int64)hWnd;
      v157[0] = *(_QWORD *)v153[0] + 16LL;
      HMAssignmentLock((__int64)v157, 0LL);
      if ( v9 )
      {
        goto LABEL_255;
      }
      goto LABEL_306;
    }
    switch ( (_DWORD)v27 )
    {
      case 0x83:
        v152 = v157[0];
        xxxDefWindowProc((struct tagWND *)hWnd, 131LL, a3, v157[0]);
        if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
        {
          v27 = *((unsigned int *)GetDPIMetrics(v27, v24, (__int64)FadeInternal) + 7);
          *(_DWORD *)(v152 + 4) += v27;
          *(_DWORD *)(v152 + 12) -= v27;
        }
        goto LABEL_309;
      case 0x84:
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          goto LABEL_168;
        }
        pt.x = SLOWORD(v157[0]);
        pt.y = SWORD1(v157[0]);
        if ( v9 )
        {
          ThreadUnlock1((unsigned __int64)v157[0] >> 16, 256LL, FadeInternal);
        }
        if ( !PtInRect((const RECT *)(*((_QWORD *)hWnd + 5) + 88LL), pt) )
        {
          goto LABEL_140;
        }
        goto LABEL_306;
      case 0x85:
        if ( (**(_DWORD **)v153[0] & 0x8000000) != 0 )
        {
          xxxValidateRect((struct tagWND *)hWnd, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu(v22, 256LL) )
            {
              v138 = 0LL;
              v139 = 65537;
              v140 = *(HWND *)(*(_QWORD *)v153[0] + 16LL);
            }
            else
            {
              v139 = 328833;
              v138 = (HRGN)a3;
              v140 = hWnd;
            }
            DCEx = _GetDCEx(v140, v138, v139);
            xxxMNDrawFullNC((struct tagWND *)hWnd, (__int64)DCEx, (HDC **)v153);
          }
          else
          {
            if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) != 0x80020000 )
            {
              v146 = xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v154, a3, v157[0]);
              if ( (unsigned int)MNIsUAHMenu(v22) )
              {
                v148 = v153[0];
                v147 = *(_QWORD *)v153[0];
                if ( *(_QWORD *)(*(_QWORD *)v153[0] + 16LL) )
                {
                  v150 = _GetDCEx(*(HWND *)(*(_QWORD *)v153[0] + 16LL), 0LL, 0x10001u);
                  xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v153[0] + 16LL), 149LL, (__int64 *)v22, (__int64)v150);
                  _ReleaseDC((HWND)v150, v151);
                }
              }
              if ( v94 )
              {
                ThreadUnlock1(v148, v147, v149);
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
              v8 = v146;
              goto LABEL_141;
            }
            if ( (unsigned int)MNIsUAHMenu(v22, 256LL) )
            {
              v143 = _GetDCEx(*(HWND *)(*(_QWORD *)v153[0] + 16LL), 0LL, 0x10001u);
              v144 = xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v153[0] + 16LL), 149LL, (__int64 *)v22, (__int64)v143);
              _ReleaseDC((HWND)v143, v145);
              if ( v144 )
              {
                goto LABEL_309;
              }
            }
            DCEx = _GetDCEx(hWnd, (HRGN)a3, 0x50481u);
            MNDrawEdge(v22, (__int64)DCEx, (_DWORD *)(*((_QWORD *)hWnd + 5) + 88LL), 0);
          }
          _ReleaseDC((HWND)DCEx, v142);
        }
LABEL_309:
        if ( v9 )
        {
          ThreadUnlock1(v27, v24, FadeInternal);
        }
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
        SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v153);
        return 0LL;
    }
    v132 = v27 - 256;
    if ( (_DWORD)v27 != 256 )
    {
      v27 = 2LL;
      v133 = v132 - 2;
      if ( !v133 )
      {
        goto LABEL_282;
      }
      v134 = v133 - 2;
      if ( v134 )
      {
        v135 = v134 - 2;
        if ( v135 )
        {
          v136 = v135 - 13;
          if ( !v136 )
          {
            v24 = 65529LL;
            switch ( a3 )
            {
              case 0xFFF9uLL:
                FindTimer((__int64)hWnd, 65529LL, 0, 1, 0LL);
                if ( (*(_DWORD *)(i + 8) & 0x1000) != 0 )
                {
LABEL_96:
                  xxxEndMenuLoop(i, *(_QWORD *)i);
                  if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
                  {
                    xxxMNEndMenuState(i);
                  }
                  goto LABEL_98;
                }
                break;
              case 0xFFFBuLL:
                if ( *(_QWORD *)(i + 96) )
                {
                  MNAnimate(i, 1LL);
                }
                break;
              case 0xFFFEuLL:
                **(_DWORD **)v153[0] &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)v153, i);
                break;
              case 0xFFFFuLL:
                **(_DWORD **)v153[0] &= ~0x80u;
                xxxMNCloseHierarchy(*(_QWORD *)v153[0], i);
                break;
              default:
                if ( a3 - 4294967292u <= 1 )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)v153, a3, 0);
                  }
                  else
                  {
                    FindTimer((__int64)hWnd, (unsigned int)a3, 0, 1, 0LL);
                  }
                }
                break;
            }
            goto LABEL_281;
          }
          if ( v136 != 205 )
          {
            goto LABEL_168;
          }
LABEL_265:
          if ( !a3 )
          {
            goto LABEL_309;
          }
          v137 = ValidateHmenu(a3);
          if ( !v137 )
          {
            goto LABEL_309;
          }
          SmartObjStackRefBase<tagMENU>::Init(&v160, v137);
          v161 = 0LL;
          LockPopupMenu((__int64)v153, (__int64 *)(*(_QWORD *)v153[0] + 40LL), (__int64)&v160);
          goto LABEL_156;
        }
LABEL_282:
        xxxMNChar((__int64 **)v153, i, a3);
        goto LABEL_309;
      }
    }
    xxxMNKeyDown((__int64 **)v153, i, a3);
    goto LABEL_309;
  }
  ThreadLockAlways(v22, (__int64)&v166);
  v9 = 1;
  if ( !*(_QWORD *)(*(_QWORD *)v153[0] + 64LL)
    || (FadeInternal = *(HDC *)v153[0],
        v25 = 1,
        **(_QWORD **)(*(_QWORD *)(**(_QWORD **)&v155 + 16LL) + 616LL) == *(_QWORD *)(*(_QWORD *)v153[0] + 64LL)) )
  {
    v25 = 0;
  }
  v26 = *(_DWORD *)(i + 8);
  v24 = 256LL;
  if ( (v26 & 0x100) == 0 || (v26 & 0x200) != 0 )
  {
    goto LABEL_38;
  }
  if ( !v25 )
  {
    if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)hWnd, v154, a3, v157[0]) )
    {
      goto LABEL_100;
    }
    v24 = 256LL;
LABEL_38:
    v27 = (unsigned int)v154;
    goto LABEL_39;
  }
  v27 = (unsigned int)v154;
  if ( (unsigned int)(v154 - 512) <= 0xE || (unsigned int)(v154 - 256) <= 9 || (unsigned int)(v154 - 160) <= 0xD )
  {
    goto LABEL_169;
  }
LABEL_39:
  if ( (unsigned int)v27 <= 0x1E1 )
  {
    goto LABEL_142;
  }
  if ( (unsigned int)v27 > 0x2A3 )
  {
    if ( (_DWORD)v27 != 791 )
    {
      if ( (_DWORD)v27 == 792 )
      {
        xxxMenuDraw((Gre::Base *)a3, v22, (const struct tagWND *)hWnd);
        goto LABEL_309;
      }
      goto LABEL_168;
    }
    v87 = v157[0];
    if ( (v157[0] & 2) != 0 && (*(_DWORD *)(v22 + 124) & 3) != 0 )
    {
      if ( a3
        && (v88 = hWnd + 10, (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 26LL) & 0x40) != 0)
        && (GreGetLayout(a3) & 1) == 0 )
      {
        HIDWORD(v154) = GreSetLayout(
                          a3,
                          (unsigned int)(*(_DWORD *)(*(_QWORD *)v88 + 96LL) - *(_DWORD *)(*(_QWORD *)v88 + 88LL)),
                          1LL);
      }
      else
      {
        v23 = 0;
        HIDWORD(v154) = 0;
        v88 = hWnd + 10;
      }
      xxxMNDrawFullNC((struct tagWND *)hWnd, a3, (HDC **)v153);
      if ( v23 )
      {
        GreSetLayout(
          a3,
          (unsigned int)(*(_DWORD *)(*(_QWORD *)v88 + 96LL) - *(_DWORD *)(*(_QWORD *)v88 + 88LL)),
          HIDWORD(v154));
      }
      GreGetDCPoint(a3, 8LL, (__int64)&pt);
      DPIMetrics = GetDPIMetrics(v90, v89, v91);
      GreSetWindowOrg(a3, pt.x - 3, pt.y - *((_DWORD *)DPIMetrics + 7) - 3);
      xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v154, a3, v87 & 0xFFFFFFFFFFFFFFFDuLL);
      GreSetWindowOrg(a3, pt.x, pt.y);
      goto LABEL_309;
    }
    v40 = xxxDefWindowProc((struct tagWND *)hWnd, 791LL, a3, v157[0]);
    if ( !(unsigned int)MNIsUAHMenu(v22)
      || (v41 = *(_QWORD *)v153[0], !*(_QWORD *)(*(_QWORD *)v153[0] + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v153[0] + 16LL), 149LL, (__int64 *)v22, a3) )
    {
      v42 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
      if ( (_DWORD)v42 == -2147352576 )
      {
        MNDrawEdge(v22, a3, (_DWORD *)(*((_QWORD *)hWnd + 5) + 88LL), 0);
      }
    }
    goto LABEL_58;
  }
  if ( (_DWORD)v27 == 675 )
  {
    *(_DWORD *)(i + 8) ^= ((unsigned __int16)*(_DWORD *)(i + 8) ^ (unsigned __int16)~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1)) & 0x4000;
    **(_DWORD **)v153[0] &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, (struct tagWND *)hWnd);
    v24 = *(_QWORD *)v153[0];
    v27 = *(_QWORD *)(*(_QWORD *)i + 56LL);
    if ( *(_QWORD *)(*(_QWORD *)v153[0] + 16LL) == v27 )
    {
      xxxMNSelectItem((__int64 **)v153, i, -1);
    }
    goto LABEL_309;
  }
  if ( (unsigned int)v27 > 0x1ED )
  {
    v68 = v27 - 494;
    if ( !v68 )
    {
      xxxMNMouseMove((__int64 **)v153, i, v157[0]);
      goto LABEL_309;
    }
    v69 = v68 - 1;
    if ( !v69 )
    {
      v27 = *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL);
      if ( a3 < v27 || a3 >= 0xFFFFFFFC )
      {
        xxxMNButtonUp((__int64 **)v153, i, a3, v157[0]);
      }
      goto LABEL_309;
    }
    v70 = (unsigned int)(v69 - 1);
    if ( !(_DWORD)v70 )
    {
      ThreadUnlock1(v70, 256LL, FadeInternal);
      v8 = (unsigned __int16)MNSetTimerToOpenHierarchy((__int64)v153);
      goto LABEL_140;
    }
    v71 = v70 - 1;
    if ( !v71 )
    {
      xxxMNDoubleClick(i, (HDC **)v153, a3);
      goto LABEL_309;
    }
    v72 = v71 - 1;
    if ( !v72 )
    {
      xxxActivateWindowWithOptions(*(const struct tagWND **)(*(_QWORD *)v153[0] + 16LL), 0, 0LL, 1LL);
      goto LABEL_309;
    }
    v27 = (unsigned int)(v72 - 1);
    if ( (_DWORD)v27 )
    {
      if ( (_DWORD)v27 != 1 )
      {
        goto LABEL_168;
      }
      ThreadUnlock1(v27, 256LL, FadeInternal);
      v9 = 0;
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_140;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v153[0] + 8LL) )
      {
        goto LABEL_140;
      }
      LOBYTE(v73) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v73 )
      {
        goto LABEL_140;
      }
      v75 = safe_cast_fnid_to_PMENUWND(v74);
      if ( !v75 )
      {
        goto LABEL_140;
      }
      v76 = *(_QWORD *)(v75 + 8);
      if ( !v76 )
      {
        goto LABEL_140;
      }
      v77 = *(__int128 ***)(v76 + 40);
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v153[0] + 8LL), (__int64)&v164);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v78 = 0LL;
      if ( v77 )
      {
        v78 = *v77;
      }
      v79 = xxxSendMessage(*(unsigned __int64 **)(*(_QWORD *)v153[0] + 8LL), 0x123u, *(unsigned int *)(i + 72), v78);
      v82 = *(unsigned int *)(i + 8);
      LODWORD(v82) = v82 & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v82;
      if ( v79 != 1 )
      {
        *(_DWORD *)(i + 8) = v82 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)v153, i);
        }
        ThreadUnlock1(v85, v84, v86);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1);
        goto LABEL_140;
      }
      ThreadUnlock1(v82, v80, v81);
      if ( (unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1) )
      {
LABEL_140:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
        goto LABEL_141;
      }
    }
    goto LABEL_96;
  }
  if ( (_DWORD)v27 == 493 )
  {
    v27 = *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL);
    if ( a3 < v27 || a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown(v153, i, a3, 1);
    }
    goto LABEL_309;
  }
  v28 = v27 - 482;
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( !v29 )
    {
      v34 = (__int64 *)xxxMNOpenHierarchy((__int64 **)v153, i);
      ThreadUnlock1(v49, v48, v50);
      if ( v34 != (__int64 *)-1LL )
      {
        goto LABEL_54;
      }
      goto LABEL_140;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      xxxMNCloseHierarchy(*(_QWORD *)v153[0], i);
      goto LABEL_309;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      v27 = *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL);
      if ( a3 < v27 || a3 >= 0xFFFFFFFC )
      {
        v45 = xxxMNSelectItem((__int64 **)v153, i, a3);
        if ( v45 )
        {
          ThreadUnlock1(v27, v24, FadeInternal);
          v46 = v45[2];
          v47 = (*v45)[1];
          MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
          SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v153);
          return (unsigned __int16)v47 | (unsigned __int64)(v46 != 0LL ? 0x10 : 0);
        }
      }
      goto LABEL_309;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      xxxMNCancel(i, a3, LOWORD(v157[0]), 0LL);
      goto LABEL_309;
    }
    v33 = v32 - 1;
    if ( v33 )
    {
      v27 = (unsigned int)(v33 - 4);
      if ( (_DWORD)v27 )
      {
        if ( (_DWORD)v27 == 1 )
        {
          xxxPlayEventSound(5);
          xxxShowWindowEx((struct tagWND *)hWnd, BYTE1(*(_DWORD *)(i + 8)) & 1 | 4, 0);
          goto LABEL_309;
        }
LABEL_168:
        if ( v9 )
        {
LABEL_169:
          ThreadUnlock1(v27, v24, FadeInternal);
        }
LABEL_139:
        v8 = xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v154, a3, v157[0]);
        goto LABEL_140;
      }
      v34 = (__int64 *)xxxMNFindWindowFromPoint((__int64 **)v153, (_DWORD *)a3, v157[0]);
      ThreadUnlock1(v36, v35, v37);
      LOBYTE(v38) = IsMFMWFPWindow((__int64)v34);
      if ( v38 )
      {
LABEL_54:
        if ( v34 )
        {
          v8 = *v34;
        }
        goto LABEL_140;
      }
      v8 = (__int64)v34;
      goto LABEL_140;
    }
    ValidItem = MNFindNextValidItem(v22, -1, 1, 1);
    v40 = (int)ValidItem;
    xxxSendMessage((unsigned __int64 *)hWnd, 0x1E5u, ValidItem, 0LL);
LABEL_58:
    ThreadUnlock1(v42, v41, v43);
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v153);
    return v40;
  }
  if ( *(_QWORD *)(*(_QWORD *)v153[0] + 8LL) )
  {
    ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v153[0] + 8LL), (__int64)&v164);
    v51 = *(_QWORD *)(*(_QWORD *)v153[0] + 8LL);
    SmartObjStackRefBase<tagMENU>::Init(v157, v22);
    v158 = 0LL;
    xxxMNCompute((__int64 **)v157, v51, (__int64)hWnd, 0, 0, 0, 0LL);
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v157);
    ThreadUnlock1(v53, v52, v54);
  }
  v55 = _MonitorFromWindowInternal((struct tagWND *)hWnd, 1u, 0);
  v56 = *(_DWORD *)(v22 + 64);
  v155 = (POINT)v55;
  SmartObjStackRefBase<tagMENU>::Init(&v160, v22);
  v161 = 0LL;
  v57 = MNCheckScroll((__int64 **)v153, (__int64 **)&v160, *(_QWORD *)&v155);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v160);
  if ( a3 )
  {
    v61 = 0;
    v62 = 0;
    v63 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0x10) != 0 )
    {
      *(_OWORD *)v157 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v162, *(_QWORD *)v153[0]);
      v64 = (struct tagMONITOR *)v155;
      MNGetPopupBoundsRect((__int64 *)&v162, *(_QWORD *)&v155, (tagRECT *)v157, 1);
      v65 = *((_QWORD *)hWnd + 5);
      v66 = *(_DWORD *)(v65 + 92);
      v155.x = *(_DWORD *)(v65 + 88);
      v155.y = v66;
      BestPos = FindBestPos(v155.x, v66, v56, v57, (RECT *)v157, 0, (unsigned int ***)v153, v64, v155);
      v61 = (__int16)BestPos;
      v62 = SHIWORD(BestPos);
    }
    else
    {
      v63 |= 2u;
    }
    xxxSetWindowPos((struct tagWND *)hWnd, 0LL, v61, v62, v56 + 6, v57 + 6, v63);
  }
  ThreadUnlock1(v59, v58, v60);
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v156);
  SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v153);
  return ((unsigned __int16)v57 << 16) | (unsigned __int16)v56;
}
