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
  unsigned __int64 v8; // rsi
  int v9; // r14d
  int v10; // ecx
  int v11; // r8d
  struct _LIST_ENTRY *v12; // r9
  __int128 *v13; // r9
  unsigned __int64 v14; // r10
  _LIST_ENTRY *ThreadPointerData; // rax
  HWND *v16; // rdi
  __int64 v17; // rdx
  __int64 i; // rbx
  HDC FadeInternal; // r8
  __int64 v20; // r9
  __int64 v21; // r13
  int v22; // edi
  __int64 v23; // rdx
  int v24; // eax
  int v25; // ecx
  unsigned __int64 v26; // rcx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  unsigned __int64 *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  unsigned int ValidItem; // eax
  unsigned __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  _DWORD **v44; // rdi
  _DWORD *v45; // rbx
  int v46; // edi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  struct tagMONITOR *v54; // rax
  int v55; // ebx
  int v56; // r13d
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // r8d
  int v61; // r9d
  int v62; // r15d
  struct tagMONITOR *v63; // rdi
  __int64 v64; // rax
  LONG v65; // edx
  int BestPos; // eax
  int v67; // ecx
  int v68; // ecx
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // ecx
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  __int128 **v76; // r15
  __int128 *v77; // r9
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // rcx
  bool v82; // zf
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rbx
  HWND v87; // r13
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  struct HOBJ__ **DPIMetrics; // rax
  POINT v92; // rbx
  int v93; // edi
  int v94; // ecx
  int v95; // ecx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  int v99; // eax
  __int64 v100; // r13
  __int64 v101; // rax
  __int64 v102; // rax
  int v103; // r8d
  struct tagWND *v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // rcx
  HWND v108; // r15
  unsigned int v109; // ebx
  const struct tagWND *TopWindow; // rax
  unsigned int v111; // eax
  __int64 v112; // r15
  unsigned __int64 *v113; // rax
  unsigned __int64 **v114; // rbx
  unsigned __int64 v115; // r14
  __int64 v116; // r14
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 ThreadWin32Thread; // rax
  unsigned int v124; // edx
  unsigned int v125; // r8d
  unsigned int v126; // ecx
  int v127; // eax
  int v128; // eax
  char v129; // dl
  PVOID v130; // rax
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  __int64 v136; // rax
  HRGN v137; // rdx
  DWORD v138; // r8d
  HWND v139; // rcx
  HDC DCEx; // rbx
  HDC v141; // rdx
  HDC v142; // rdi
  int v143; // ebx
  HDC v144; // rdx
  __int64 v145; // r14
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  HDC v149; // rbx
  HDC v150; // rdx
  __int64 v151; // rbx
  __int64 v152[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v153; // [rsp+68h] [rbp-A0h] BYREF
  POINT v154; // [rsp+70h] [rbp-98h] BYREF
  struct tagMENUSTATE *v155[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v156[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v157; // [rsp+98h] [rbp-70h]
  POINT pt; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v159; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v160; // [rsp+C0h] [rbp-48h]
  __int128 v161; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v162; // [rsp+D8h] [rbp-30h]
  __int128 v163; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v164; // [rsp+F0h] [rbp-18h]
  __int128 v165; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v166; // [rsp+108h] [rbp+0h]

  LODWORD(v153) = a2;
  v156[0] = a4;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v152, 0LL);
  v8 = 0LL;
  v166 = 0LL;
  v164 = 0LL;
  pt = 0LL;
  v154 = 0LL;
  v9 = 0;
  v165 = 0LL;
  v163 = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)hWnd, a2, a3, a4, 668, 129, (__int64 *)&v154) )
  {
    v8 = (unsigned __int64)v154;
LABEL_141:
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v152);
    return v8;
  }
  if ( *((_QWORD *)hWnd + 2) != gptiCurrent )
  {
    v11 = IsPointerInputMessageWithState(a2);
    if ( !v11 && !IsPointerParentNotify(v10, a3) )
    {
      v13 = (__int128 *)a4;
      goto LABEL_14;
    }
    if ( v11 )
    {
      LOWORD(v14) = a3;
    }
    else
    {
      if ( !IsPointerParentNotify(a2, a3) )
      {
LABEL_12:
        ThreadPointerData = GetThreadPointerData(v12 + 71, v14, 0LL, 0LL);
        if ( !ThreadPointerData )
        {
          goto LABEL_141;
        }
        v13 = (__int128 *)ThreadPointerData;
LABEL_14:
        v8 = xxxSendMessage((unsigned __int64 *)hWnd, a2, a3, v13);
        goto LABEL_141;
      }
      v14 = a3 >> 16;
    }
    if ( (_WORD)v14 == 1 )
    {
      goto LABEL_141;
    }
    goto LABEL_12;
  }
  v16 = (HWND *)*((_QWORD *)hWnd + 35);
  v154 = (POINT)v16;
  v17 = (__int64)v16[1];
  *v16 = hWnd;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v152, v17);
  if ( *(_QWORD *)v152[0] )
  {
    for ( i = *(_QWORD *)(*((_QWORD *)*v16 + 2) + 616LL); i; i = *(_QWORD *)(i + 48) )
    {
      if ( *(_QWORD *)i == *((_QWORD *)v16[1] + 8) )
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
    (MenuStateOwnerLockxxxUnlock *)v155,
    (struct tagMENUSTATE *)i);
  if ( *(_QWORD *)v152[0] )
  {
    v21 = *(_QWORD *)(*(_QWORD *)v152[0] + 40LL);
  }
  else
  {
    v21 = 0LL;
  }
  v22 = 1;
  v23 = 256LL;
  if ( !i || !v21 )
  {
    v26 = (unsigned int)v153;
    if ( (_DWORD)v153 == 480 )
    {
      if ( !*(_QWORD *)v152[0] )
      {
        goto LABEL_140;
      }
      v26 = *(_QWORD *)(**(_QWORD **)&v154 + 40LL);
      if ( *(char *)(v26 + 19) < 0 )
      {
        goto LABEL_140;
      }
      goto LABEL_265;
    }
    if ( (_DWORD)v153 == 129 )
    {
      v92 = v154;
      v26 = *(_QWORD *)(**(_QWORD **)&v154 + 40LL);
      if ( *(char *)(v26 + 19) < 0 )
      {
        goto LABEL_140;
      }
      goto LABEL_251;
    }
    if ( (_DWORD)v153 != 112 )
    {
      goto LABEL_139;
    }
LABEL_142:
    if ( (_DWORD)v26 == 481 )
    {
      if ( v9 )
      {
        v21 = ThreadUnlock1(v26, 256LL, FadeInternal);
      }
      if ( v21 )
      {
        v8 = *(_QWORD *)v21;
      }
      goto LABEL_140;
    }
    v93 = v9;
    if ( (unsigned int)v26 <= 0x81 )
    {
      if ( (_DWORD)v26 != 129 )
      {
        if ( (unsigned int)v26 <= 0x18 )
        {
          if ( (_DWORD)v26 == 24 )
          {
            if ( !a3 )
            {
              xxxMNCancel(i, 0, 0, 0LL);
            }
            goto LABEL_168;
          }
          v94 = v26 - 3;
          if ( v94 )
          {
            v95 = v94 - 2;
            if ( v95 )
            {
              v26 = (unsigned int)(v95 - 1);
              if ( (_DWORD)v26 )
              {
                v26 = (unsigned int)(v26 - 9);
                if ( (_DWORD)v26 )
                {
                  if ( (_DWORD)v26 != 5 || !*(_QWORD *)(*(_QWORD *)(v21 + 40) + 24LL) )
                  {
                    goto LABEL_168;
                  }
                  MNEraseBackground(
                    a3,
                    v21,
                    0,
                    0,
                    *(_DWORD *)(*((_QWORD *)hWnd + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 104LL),
                    *(_DWORD *)(*((_QWORD *)hWnd + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 108LL));
                  if ( v9 )
                  {
LABEL_255:
                    ThreadUnlock1(v97, v96, v98);
                  }
LABEL_306:
                  v8 = 1LL;
                  goto LABEL_140;
                }
                SmartObjStackRefBase<tagMENU>::Init(&v159, v21);
                v160 = 0LL;
                xxxHandleMenuPainting((const struct tagWND *)hWnd, (__int64 **)&v159);
LABEL_156:
                SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v159);
                goto LABEL_309;
              }
              v99 = *(_DWORD *)(i + 8);
              if ( (v99 & 0x100) != 0 )
              {
                if ( (_WORD)a3 )
                {
                  goto LABEL_168;
                }
                if ( (v99 & 0x200) != 0 )
                {
                  goto LABEL_168;
                }
                if ( (**(_DWORD **)i & 0x80000) != 0 )
                {
                  goto LABEL_168;
                }
                v156[0] = HMValidateHandleNoSecure(v156[0], 1);
                v100 = v156[0];
                v101 = safe_cast_fnid_to_PMENUWND(v156[0]);
                if ( !v100 )
                {
                  goto LABEL_168;
                }
                if ( v101 )
                {
                  v102 = *(_QWORD *)(v101 + 8);
                  if ( v102 )
                  {
                    if ( *(_QWORD *)i == *(_QWORD *)(v102 + 64) )
                    {
                      goto LABEL_168;
                    }
                  }
                }
                v103 = *(_DWORD *)(i + 8);
                if ( (v103 & 0x10000) != 0 && gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
                {
                  *(_DWORD *)(i + 8) = v103 & 0xFFFEFFFF;
                  PostMessage((struct tagWND *)hWnd, 0x1F2u, 0LL, 0LL);
                  goto LABEL_168;
                }
                goto LABEL_170;
              }
              if ( !(_WORD)a3 )
              {
                goto LABEL_309;
              }
              v162 = 0LL;
              v161 = 0LL;
              if ( *(_WORD *)(gptiCurrent + 640LL) >= 0x500u )
              {
LABEL_170:
                v104 = (struct tagWND *)hWnd;
LABEL_171:
                PostMessage(v104, 0x1F3u, 0LL, 0LL);
                goto LABEL_309;
              }
              if ( !gpqForegroundPrev
                || !IsWindowActivateable(*(const struct tagWND **)(gpqForegroundPrev + 136LL))
                || (v23 = *(_QWORD *)(gpqForegroundPrev + 136LL),
                    v26 = *(_WORD *)(*(_QWORD *)(v23 + 40) + 42LL) & 0x2FFF,
                    (_DWORD)v26 == 668) )
              {
                v108 = hWnd;
                v109 = 0;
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
                    v23 = *((_QWORD *)hWnd + 25);
                    v26 = *(_WORD *)(*(_QWORD *)(v23 + 40) + 42LL) & 0x2FFF;
                    if ( (_DWORD)v26 != 668 )
                    {
                      hWnd = (HWND)*((_QWORD *)hWnd + 25);
                      goto LABEL_178;
                    }
                  }
                  v111 = v109++;
                }
                while ( v111 < 0xFF );
                if ( !v109 )
                {
                  goto LABEL_178;
                }
                v104 = (struct tagWND *)v108;
                goto LABEL_171;
              }
              hWnd = *(HWND *)(gpqForegroundPrev + 136LL);
LABEL_178:
              if ( !hWnd )
              {
                goto LABEL_309;
              }
              *(_QWORD *)&v161 = *(_QWORD *)(gptiCurrent + 424LL);
              *(_QWORD *)(gptiCurrent + 424LL) = &v161;
              *((_QWORD *)&v161 + 1) = hWnd;
              HMLockObject((__int64)hWnd);
              v107 = *(_QWORD *)(gptiCurrent + 440LL);
              if ( *(_QWORD *)(*((_QWORD *)hWnd + 2) + 440LL) == v107 )
              {
                xxxActivateWindowWithOptions((const struct tagWND *)hWnd, 0, 0LL, 1LL);
              }
              else if ( gpqForeground == v107 )
              {
                xxxSetForegroundWindowWithOptions((const struct tagWND *)hWnd, 2u, 0, 0);
              }
LABEL_249:
              ThreadUnlock1(v107, v105, v106);
              goto LABEL_309;
            }
          }
          v26 = *(_QWORD *)v152[0];
          if ( *(_QWORD *)(*(_QWORD *)v152[0] + 24LL) )
          {
            v112 = MNGetpItem((__int64)v152, *(_DWORD *)(*(_QWORD *)v152[0] + 84LL));
            v113 = (unsigned __int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v152[0] + 24LL));
            v114 = (unsigned __int64 **)v113;
            if ( v112 )
            {
              if ( v113 )
              {
                v115 = v113[1];
                if ( v115 )
                {
                  v26 = *v113;
                  if ( *v113 )
                  {
                    v116 = *(_QWORD *)(v115 + 40);
                    v153 = 0LL;
                    v162 = 0LL;
                    v160 = 0LL;
                    v161 = 0LL;
                    v159 = 0LL;
                    ThreadLockAlways(v26, (__int64)&v159);
                    ThreadLockAlways(v116, (__int64)&v161);
                    if ( !*(_DWORD *)(v116 + 64) )
                    {
                      xxxSendMessage(*v114, 0x1E2u, 0LL, 0LL);
                    }
                    if ( *(_QWORD *)(*(_QWORD *)v152[0] + 40LL)
                      && (unsigned int)MNGetpItemIndex(*(_QWORD *)(*(_QWORD *)v152[0] + 40LL), v112) != -1 )
                    {
                      xxxMNPositionHierarchy(
                        (__int64 **)v152,
                        v112,
                        *(_DWORD *)(v116 + 64) + 6,
                        *(_DWORD *)(v116 + 68) + 6,
                        (LONG *)&v153,
                        (LONG *)&v153 + 1,
                        0LL);
                    }
                    xxxSetWindowPos((struct tagWND *)*v114, 0LL, v153, SHIDWORD(v153), 0, 0, 1029);
                    ThreadUnlock1(v118, v117, v119);
                    ThreadUnlock1(v121, v120, v122);
                  }
                }
              }
            }
          }
LABEL_281:
          v9 = v93;
          goto LABEL_309;
        }
        v26 = (unsigned int)(v26 - 28);
        if ( !(_DWORD)v26 )
        {
          if ( (*(_DWORD *)(i + 8) & 0x100) == 0 || hWnd != *(HWND *)(*(_QWORD *)i + 56LL) )
          {
            goto LABEL_309;
          }
          if ( a3 )
          {
            PostMessage((struct tagWND *)hWnd, 0x1F2u, 0LL, 0LL);
            v23 = *(_QWORD *)(gptiCurrent + 440LL) - gpqForeground;
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*(_QWORD *)(gptiCurrent + 440LL) != gpqForeground
                                                                  ? 0x10000
                                                                  : 0);
          }
          v26 = *(_QWORD *)v152[0];
          if ( !*(_QWORD *)(*(_QWORD *)v152[0] + 8LL) )
          {
            goto LABEL_309;
          }
          ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v152[0] + 8LL), (__int64)&v163);
          if ( !a3 || (*(_DWORD *)(i + 8) & 0x10000) != 0 )
          {
            v129 = 2;
          }
          else
          {
            v129 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v152[0] + 8LL), v129, 1LL);
          goto LABEL_249;
        }
        v26 = (unsigned int)(v26 - 42);
        if ( (_DWORD)v26 )
        {
          v26 = (unsigned int)(v26 - 1);
          if ( !(_DWORD)v26 )
          {
            if ( (*(_DWORD *)(v156[0] + 32) & 0x40) != 0 )
            {
              v26 = *(_QWORD *)v152[0];
              if ( (**(_DWORD **)v152[0] & 0x8000000) != 0 )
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
                v26 = *(_QWORD *)v152[0];
                **(_DWORD **)v152[0] &= ~0x8000000u;
              }
            }
            goto LABEL_168;
          }
          if ( (_DWORD)v26 != 41 )
          {
            goto LABEL_168;
          }
          if ( i && (*(_DWORD *)(i + 8) & 0x400) != 0 )
          {
            v156[0] = *(_QWORD *)hWnd;
            xxxUserModeCallback(0x65u, (__int64)v156, 8u, v20);
          }
          xxxMNDestroyHandler(*(struct tagMENUWND **)&v154);
          v82 = v9 == 0;
LABEL_99:
          if ( v82 )
          {
            goto LABEL_140;
          }
LABEL_100:
          ThreadUnlock1(v26, v23, FadeInternal);
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v156[0] + 32) & 0x40) == 0 )
        {
          goto LABEL_168;
        }
        if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80000002) == 0x80000002
          && (**(_DWORD **)v152[0] & 0x8000000) != 0
          && (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) != 1
          && (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) != 4
          && !(unsigned __int8)CInputGlobals::WasLastInputJournalling(gpInputGlobals) )
        {
          ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x400u || (*(_DWORD *)(ThreadWin32Thread + 656) & 1) == 0 )
          {
            v124 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 88LL);
            *(_DWORD *)(i + 116) = v124;
            v125 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 92LL);
            *(_DWORD *)(i + 120) = v125;
            if ( gbDisableAlpha || ((unsigned int)gpdwCPUserPreferencesMask & 0x80000200) != 0x80000200 )
            {
              if ( !(unsigned int)MNCreateAnimationBitmap(i, v124, v125) )
              {
                goto LABEL_229;
              }
              *(_QWORD *)(i + 96) = _GetDCEx(hWnd, (HRGN)1, 0x10081u);
              v126 = (**(_DWORD **)v152[0] >> 4) & 0xF80000 | *(_DWORD *)(i + 8) & 0xFF07FFFF;
              v127 = 0;
              *(_DWORD *)(i + 8) = v126;
              if ( (v126 & 0x180000) == 0 )
              {
                v127 = *(_DWORD *)(i + 116);
              }
              *(_DWORD *)(i + 108) = v127;
              v128 = 0;
              if ( (v126 & 0x600000) == 0 )
              {
                v128 = *(_DWORD *)(i + 120);
              }
              FadeInternal = *(HDC *)(i + 136);
              *(_DWORD *)(i + 112) = v128;
            }
            else
            {
              FadeInternal = CreateFadeInternal((struct tagWND *)hWnd, 0LL, 175, 17, 0);
              if ( !FadeInternal )
              {
                goto LABEL_229;
              }
            }
            *(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) |= 8u;
            xxxSendMessage((unsigned __int64 *)hWnd, 0x317u, (__int64)FadeInternal, (__int128 *)0xE);
            *(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) &= ~8u;
            v26 = (unsigned int)gfade[12];
            if ( (v26 & 0x10) != 0 )
            {
              zzzShowFade();
            }
            goto LABEL_168;
          }
        }
LABEL_229:
        v26 = *(_QWORD *)v152[0];
        **(_DWORD **)v152[0] &= ~0x8000000u;
        goto LABEL_168;
      }
      v92 = v154;
LABEL_251:
      if ( *(_QWORD *)(*(_QWORD *)&v92 + 8LL)
        || *(_QWORD *)(*(_QWORD *)&v92 + 16LL)
        || (v130 = MNAllocPopup(1),
            SmartObjStackRefBase<tagPOPUPMENU>::operator=(v152, (__int64)v130),
            !*(_QWORD *)v152[0]) )
      {
LABEL_98:
        v82 = v9 == 0;
        goto LABEL_99;
      }
      *(_QWORD *)(*(_QWORD *)&v92 + 8LL) = *(_QWORD *)v152[0];
      **(_DWORD **)v152[0] |= 0x40000000u;
      *(_DWORD *)(*(_QWORD *)v152[0] + 80LL) = -1;
      v156[1] = (__int64)hWnd;
      v156[0] = *(_QWORD *)v152[0] + 16LL;
      HMAssignmentLock((__int64)v156, 0LL);
      if ( v9 )
      {
        goto LABEL_255;
      }
      goto LABEL_306;
    }
    switch ( (_DWORD)v26 )
    {
      case 0x83:
        v151 = v156[0];
        xxxDefWindowProc((struct tagWND *)hWnd, 131LL, a3, v156[0]);
        if ( (*(_DWORD *)(v21 + 124) & 3) != 0 )
        {
          v26 = *((unsigned int *)GetDPIMetrics(v26, v23, (__int64)FadeInternal) + 7);
          *(_DWORD *)(v151 + 4) += v26;
          *(_DWORD *)(v151 + 12) -= v26;
        }
        goto LABEL_309;
      case 0x84:
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          goto LABEL_168;
        }
        pt.x = SLOWORD(v156[0]);
        pt.y = SWORD1(v156[0]);
        if ( v9 )
        {
          ThreadUnlock1((unsigned __int64)v156[0] >> 16, 256LL, FadeInternal);
        }
        if ( !PtInRect((const RECT *)(*((_QWORD *)hWnd + 5) + 88LL), pt) )
        {
          goto LABEL_140;
        }
        goto LABEL_306;
      case 0x85:
        if ( (**(_DWORD **)v152[0] & 0x8000000) != 0 )
        {
          xxxValidateRect((struct tagWND *)hWnd, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v21 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu(v21) )
            {
              v137 = 0LL;
              v138 = 65537;
              v139 = *(HWND *)(*(_QWORD *)v152[0] + 16LL);
            }
            else
            {
              v138 = 328833;
              v137 = (HRGN)a3;
              v139 = hWnd;
            }
            DCEx = _GetDCEx(v139, v137, v138);
            xxxMNDrawFullNC((struct tagWND *)hWnd, (__int64)DCEx, (HDC **)v152);
          }
          else
          {
            if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) != 0x80020000 )
            {
              v145 = xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v153, a3, v156[0]);
              if ( (unsigned int)MNIsUAHMenu(v21) )
              {
                v147 = v152[0];
                v146 = *(_QWORD *)v152[0];
                if ( *(_QWORD *)(*(_QWORD *)v152[0] + 16LL) )
                {
                  v149 = _GetDCEx(*(HWND *)(*(_QWORD *)v152[0] + 16LL), 0LL, 0x10001u);
                  xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v152[0] + 16LL), 149LL, (__int64 *)v21, (__int64)v149);
                  _ReleaseDC((HWND)v149, v150);
                }
              }
              if ( v93 )
              {
                ThreadUnlock1(v147, v146, v148);
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
              v8 = v145;
              goto LABEL_141;
            }
            if ( (unsigned int)MNIsUAHMenu(v21) )
            {
              v142 = _GetDCEx(*(HWND *)(*(_QWORD *)v152[0] + 16LL), 0LL, 0x10001u);
              v143 = xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v152[0] + 16LL), 149LL, (__int64 *)v21, (__int64)v142);
              _ReleaseDC((HWND)v142, v144);
              if ( v143 )
              {
                goto LABEL_309;
              }
            }
            DCEx = _GetDCEx(hWnd, (HRGN)a3, 0x50481u);
            MNDrawEdge(v21, (__int64)DCEx, (tagRECT *)(*((_QWORD *)hWnd + 5) + 88LL), 0);
          }
          _ReleaseDC((HWND)DCEx, v141);
        }
LABEL_309:
        if ( v9 )
        {
          ThreadUnlock1(v26, v23, FadeInternal);
        }
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
        SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v152);
        return 0LL;
    }
    v131 = v26 - 256;
    if ( (_DWORD)v26 != 256 )
    {
      v26 = 2LL;
      v132 = v131 - 2;
      if ( !v132 )
      {
        goto LABEL_282;
      }
      v133 = v132 - 2;
      if ( v133 )
      {
        v134 = v133 - 2;
        if ( v134 )
        {
          v135 = v134 - 13;
          if ( !v135 )
          {
            v23 = 65529LL;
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
                  MNAnimate(i, 1);
                }
                break;
              case 0xFFFEuLL:
                **(_DWORD **)v152[0] &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)v152, i);
                break;
              case 0xFFFFuLL:
                **(_DWORD **)v152[0] &= ~0x80u;
                xxxMNCloseHierarchy(*(_QWORD *)v152[0], i);
                break;
              default:
                if ( a3 - 4294967292u <= 1 )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)v152, a3, 0);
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
          if ( v135 != 205 )
          {
            goto LABEL_168;
          }
LABEL_265:
          if ( !a3 )
          {
            goto LABEL_309;
          }
          v136 = ValidateHmenu(a3);
          if ( !v136 )
          {
            goto LABEL_309;
          }
          SmartObjStackRefBase<tagMENU>::Init(&v159, v136);
          v160 = 0LL;
          LockPopupMenu((__int64)v152, (__int64 *)(*(_QWORD *)v152[0] + 40LL), (__int64)&v159);
          goto LABEL_156;
        }
LABEL_282:
        xxxMNChar((__int64 **)v152, i, a3);
        goto LABEL_309;
      }
    }
    xxxMNKeyDown((__int64 **)v152, i, a3);
    goto LABEL_309;
  }
  ThreadLockAlways(v21, (__int64)&v165);
  v9 = 1;
  if ( !*(_QWORD *)(*(_QWORD *)v152[0] + 64LL)
    || (FadeInternal = *(HDC *)v152[0],
        v24 = 1,
        **(_QWORD **)(*(_QWORD *)(**(_QWORD **)&v154 + 16LL) + 616LL) == *(_QWORD *)(*(_QWORD *)v152[0] + 64LL)) )
  {
    v24 = 0;
  }
  v25 = *(_DWORD *)(i + 8);
  v23 = 256LL;
  if ( (v25 & 0x100) == 0 || (v25 & 0x200) != 0 )
  {
    goto LABEL_38;
  }
  if ( !v24 )
  {
    if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)hWnd, v153, a3, v156[0]) )
    {
      goto LABEL_100;
    }
    v23 = 256LL;
LABEL_38:
    v26 = (unsigned int)v153;
    goto LABEL_39;
  }
  v26 = (unsigned int)v153;
  if ( (unsigned int)(v153 - 512) <= 0xE || (unsigned int)(v153 - 256) <= 9 || (unsigned int)(v153 - 160) <= 0xD )
  {
    goto LABEL_169;
  }
LABEL_39:
  if ( (unsigned int)v26 <= 0x1E1 )
  {
    goto LABEL_142;
  }
  if ( (unsigned int)v26 > 0x2A3 )
  {
    if ( (_DWORD)v26 != 791 )
    {
      if ( (_DWORD)v26 == 792 )
      {
        xxxMenuDraw((Gre::Base *)a3, v21, (const struct tagWND *)hWnd);
        goto LABEL_309;
      }
      goto LABEL_168;
    }
    v86 = v156[0];
    if ( (v156[0] & 2) != 0 && (*(_DWORD *)(v21 + 124) & 3) != 0 )
    {
      if ( a3
        && (v87 = hWnd + 10, (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 26LL) & 0x40) != 0)
        && (GreGetLayout(a3) & 1) == 0 )
      {
        HIDWORD(v153) = GreSetLayout(
                          a3,
                          (unsigned int)(*(_DWORD *)(*(_QWORD *)v87 + 96LL) - *(_DWORD *)(*(_QWORD *)v87 + 88LL)),
                          1LL);
      }
      else
      {
        v22 = 0;
        HIDWORD(v153) = 0;
        v87 = hWnd + 10;
      }
      xxxMNDrawFullNC((struct tagWND *)hWnd, a3, (HDC **)v152);
      if ( v22 )
      {
        GreSetLayout(
          a3,
          (unsigned int)(*(_DWORD *)(*(_QWORD *)v87 + 96LL) - *(_DWORD *)(*(_QWORD *)v87 + 88LL)),
          HIDWORD(v153));
      }
      GreGetDCPoint(a3, 8LL, (__int64)&pt);
      DPIMetrics = GetDPIMetrics(v89, v88, v90);
      GreSetWindowOrg(a3, pt.x - 3, pt.y - *((_DWORD *)DPIMetrics + 7) - 3);
      xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v153, a3, v86 & 0xFFFFFFFFFFFFFFFDuLL);
      GreSetWindowOrg(a3, pt.x, pt.y);
      goto LABEL_309;
    }
    v39 = xxxDefWindowProc((struct tagWND *)hWnd, 791LL, a3, v156[0]);
    if ( !(unsigned int)MNIsUAHMenu(v21)
      || (v40 = *(_QWORD *)v152[0], !*(_QWORD *)(*(_QWORD *)v152[0] + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v152[0] + 16LL), 149LL, (__int64 *)v21, a3) )
    {
      v41 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
      if ( (_DWORD)v41 == -2147352576 )
      {
        MNDrawEdge(v21, a3, (tagRECT *)(*((_QWORD *)hWnd + 5) + 88LL), 0);
      }
    }
    goto LABEL_58;
  }
  if ( (_DWORD)v26 == 675 )
  {
    *(_DWORD *)(i + 8) ^= ((unsigned __int16)*(_DWORD *)(i + 8) ^ (unsigned __int16)~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1)) & 0x4000;
    **(_DWORD **)v152[0] &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, (struct tagWND *)hWnd);
    v23 = *(_QWORD *)v152[0];
    v26 = *(_QWORD *)(*(_QWORD *)i + 56LL);
    if ( *(_QWORD *)(*(_QWORD *)v152[0] + 16LL) == v26 )
    {
      xxxMNSelectItem((__int64 **)v152, i, -1);
    }
    goto LABEL_309;
  }
  if ( (unsigned int)v26 > 0x1ED )
  {
    v67 = v26 - 494;
    if ( !v67 )
    {
      xxxMNMouseMove((__int64 **)v152, i, v156[0]);
      goto LABEL_309;
    }
    v68 = v67 - 1;
    if ( !v68 )
    {
      v26 = *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL);
      if ( a3 < v26 || a3 >= 0xFFFFFFFC )
      {
        xxxMNButtonUp((__int64 **)v152, i, a3, v156[0]);
      }
      goto LABEL_309;
    }
    v69 = (unsigned int)(v68 - 1);
    if ( !(_DWORD)v69 )
    {
      ThreadUnlock1(v69, 256LL, FadeInternal);
      v8 = (unsigned __int16)MNSetTimerToOpenHierarchy((__int64)v152);
      goto LABEL_140;
    }
    v70 = v69 - 1;
    if ( !v70 )
    {
      xxxMNDoubleClick(i, (HDC **)v152, a3);
      goto LABEL_309;
    }
    v71 = v70 - 1;
    if ( !v71 )
    {
      xxxActivateWindowWithOptions(*(const struct tagWND **)(*(_QWORD *)v152[0] + 16LL), 0, 0LL, 1LL);
      goto LABEL_309;
    }
    v26 = (unsigned int)(v71 - 1);
    if ( (_DWORD)v26 )
    {
      if ( (_DWORD)v26 != 1 )
      {
        goto LABEL_168;
      }
      ThreadUnlock1(v26, 256LL, FadeInternal);
      v9 = 0;
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_140;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v152[0] + 8LL) )
      {
        goto LABEL_140;
      }
      LOBYTE(v72) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v72 )
      {
        goto LABEL_140;
      }
      v74 = safe_cast_fnid_to_PMENUWND(v73);
      if ( !v74 )
      {
        goto LABEL_140;
      }
      v75 = *(_QWORD *)(v74 + 8);
      if ( !v75 )
      {
        goto LABEL_140;
      }
      v76 = *(__int128 ***)(v75 + 40);
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v152[0] + 8LL), (__int64)&v163);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v77 = 0LL;
      if ( v76 )
      {
        v77 = *v76;
      }
      v78 = xxxSendMessage(*(unsigned __int64 **)(*(_QWORD *)v152[0] + 8LL), 0x123u, *(unsigned int *)(i + 72), v77);
      v81 = *(unsigned int *)(i + 8);
      LODWORD(v81) = v81 & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v81;
      if ( v78 != 1 )
      {
        *(_DWORD *)(i + 8) = v81 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)v152, i);
        }
        ThreadUnlock1(v84, v83, v85);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1);
        goto LABEL_140;
      }
      ThreadUnlock1(v81, v79, v80);
      if ( (unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1) )
      {
LABEL_140:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
        goto LABEL_141;
      }
    }
    goto LABEL_96;
  }
  if ( (_DWORD)v26 == 493 )
  {
    v26 = *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL);
    if ( a3 < v26 || a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown(v152, i, a3, 1);
    }
    goto LABEL_309;
  }
  v27 = v26 - 482;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v33 = (unsigned __int64 *)xxxMNOpenHierarchy((__int64 **)v152, i);
      ThreadUnlock1(v48, v47, v49);
      if ( v33 != (unsigned __int64 *)-1LL )
      {
        goto LABEL_54;
      }
      goto LABEL_140;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      xxxMNCloseHierarchy(*(_QWORD *)v152[0], i);
      goto LABEL_309;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v26 = *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL);
      if ( a3 < v26 || a3 >= 0xFFFFFFFC )
      {
        v44 = xxxMNSelectItem((__int64 **)v152, i, a3);
        if ( v44 )
        {
          ThreadUnlock1(v26, v23, FadeInternal);
          v45 = v44[2];
          v46 = (*v44)[1];
          MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
          SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v152);
          return (unsigned __int16)v46 | (unsigned __int64)(v45 != 0LL ? 0x10 : 0);
        }
      }
      goto LABEL_309;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      xxxMNCancel(i, a3, LOWORD(v156[0]), 0LL);
      goto LABEL_309;
    }
    v32 = v31 - 1;
    if ( v32 )
    {
      v26 = (unsigned int)(v32 - 4);
      if ( (_DWORD)v26 )
      {
        if ( (_DWORD)v26 == 1 )
        {
          xxxPlayEventSound(5);
          xxxShowWindowEx((struct tagWND *)hWnd, BYTE1(*(_DWORD *)(i + 8)) & 1 | 4, 0);
          goto LABEL_309;
        }
LABEL_168:
        if ( v9 )
        {
LABEL_169:
          ThreadUnlock1(v26, v23, FadeInternal);
        }
LABEL_139:
        v8 = xxxDefWindowProc((struct tagWND *)hWnd, (unsigned int)v153, a3, v156[0]);
        goto LABEL_140;
      }
      v33 = (unsigned __int64 *)xxxMNFindWindowFromPoint((__int64 **)v152, (_DWORD *)a3, v156[0]);
      ThreadUnlock1(v35, v34, v36);
      LOBYTE(v37) = IsMFMWFPWindow((__int64)v33);
      if ( v37 )
      {
LABEL_54:
        if ( v33 )
        {
          v8 = *v33;
        }
        goto LABEL_140;
      }
      v8 = (unsigned __int64)v33;
      goto LABEL_140;
    }
    ValidItem = MNFindNextValidItem(v21, -1, 1, 1);
    v39 = (int)ValidItem;
    xxxSendMessage((unsigned __int64 *)hWnd, 0x1E5u, ValidItem, 0LL);
LABEL_58:
    ThreadUnlock1(v41, v40, v42);
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v152);
    return v39;
  }
  if ( *(_QWORD *)(*(_QWORD *)v152[0] + 8LL) )
  {
    ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v152[0] + 8LL), (__int64)&v163);
    v50 = *(_QWORD *)(*(_QWORD *)v152[0] + 8LL);
    SmartObjStackRefBase<tagMENU>::Init(v156, v21);
    v157 = 0LL;
    xxxMNCompute((__int64 **)v156, v50, (__int64)hWnd, 0, 0, 0, 0LL);
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v156);
    ThreadUnlock1(v52, v51, v53);
  }
  v54 = _MonitorFromWindowInternal((struct tagWND *)hWnd, 1u, 0);
  v55 = *(_DWORD *)(v21 + 64);
  v154 = (POINT)v54;
  SmartObjStackRefBase<tagMENU>::Init(&v159, v21);
  v160 = 0LL;
  v56 = MNCheckScroll((__int64 **)v152, (__int64 **)&v159, *(_QWORD *)&v154);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v159);
  if ( a3 )
  {
    v60 = 0;
    v61 = 0;
    v62 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0x10) != 0 )
    {
      *(_OWORD *)v156 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v161, *(_QWORD *)v152[0]);
      v63 = (struct tagMONITOR *)v154;
      MNGetPopupBoundsRect((__int64 *)&v161, *(_QWORD *)&v154, (tagRECT *)v156, 1);
      v64 = *((_QWORD *)hWnd + 5);
      v65 = *(_DWORD *)(v64 + 92);
      v154.x = *(_DWORD *)(v64 + 88);
      v154.y = v65;
      BestPos = FindBestPos(v154.x, v65, v55, v56, (RECT *)v156, 0, (unsigned int ***)v152, v63, v154);
      v60 = (__int16)BestPos;
      v61 = SHIWORD(BestPos);
    }
    else
    {
      v62 |= 2u;
    }
    xxxSetWindowPos((struct tagWND *)hWnd, 0LL, v60, v61, v55 + 6, v56 + 6, v62);
  }
  ThreadUnlock1(v58, v57, v59);
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(v155);
  SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v152);
  return ((unsigned __int16)v56 << 16) | (unsigned __int16)v55;
}
