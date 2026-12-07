/*
 * XREFs of xxxMNOpenHierarchy
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@MenuHelpers@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     FindTimer
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     LockPopupMenu
 *     MNClearCachedPopupSizes
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     MNIsUAHMenu
 *     MNMarkDelayedFreePopup
 *     MNRefreshUAHCachedSizes
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNCloseHierarchy
 *     xxxPlayEventSound
 *     xxxSendMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxMNOpenHierarchy(__int64 **a1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 *v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 **v15; // r14
  __int128 *v16; // rdx
  __int64 v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // rbx
  __int64 *v30; // rax
  struct tagWND *Window; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 *v37; // rax
  __int64 v38; // rcx
  _DWORD *v39; // rdx
  char v40; // cl
  __int64 v41; // rcx
  struct tagWND *v42; // rbx
  int v43; // edx
  __int64 v44; // rax
  int v45; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  int v51; // r9d
  int v52; // r15d
  int v53; // eax
  _DWORD *v54; // r9
  int v55; // edx
  LONG v56; // ecx
  __int64 *v57; // rax
  __int64 *v58; // rdx
  __int64 v59; // rdx
  LONG v60; // r8d
  LONG v61; // esi
  MenuHelpers *v62; // rcx
  LONG v63; // r14d
  unsigned int *v64; // rcx
  unsigned int v65; // eax
  __int64 *v66; // rax
  __int64 v67; // r9
  _QWORD *v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  _QWORD *v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  _QWORD *v80[2]; // [rsp+90h] [rbp-80h] BYREF
  tagRECT v81; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-60h] BYREF
  RECT rcSrc2; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-48h]
  tagRECT rcDst; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v86[3]; // [rsp+E0h] [rbp-30h] BYREF
  __int128 v87; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v88; // [rsp+108h] [rbp-8h]
  __int64 v89[2]; // [rsp+110h] [rbp+0h] BYREF
  _QWORD v90[2]; // [rsp+120h] [rbp+10h] BYREF
  _QWORD v91[2]; // [rsp+130h] [rbp+20h] BYREF
  _QWORD v92[2]; // [rsp+140h] [rbp+30h] BYREF
  _QWORD v93[2]; // [rsp+150h] [rbp+40h] BYREF
  __int128 v94; // [rsp+160h] [rbp+50h]
  __int64 v95; // [rsp+170h] [rbp+60h]
  __int64 v96; // [rsp+178h] [rbp+68h]
  __int128 v97; // [rsp+1A0h] [rbp+90h]
  __int64 v98[3]; // [rsp+1D0h] [rbp+C0h] BYREF
  __int64 v99[3]; // [rsp+1E8h] [rbp+D8h] BYREF
  __int64 v100[2]; // [rsp+200h] [rbp+F0h] BYREF
  __int128 v101; // [rsp+210h] [rbp+100h] BYREF
  __int64 v102; // [rsp+220h] [rbp+110h]
  __int128 v103; // [rsp+228h] [rbp+118h] BYREF
  __int64 v104; // [rsp+238h] [rbp+128h]
  __m128i v105[4]; // [rsp+240h] [rbp+130h] BYREF
  LONG right; // [rsp+290h] [rbp+180h] BYREF
  LONG v107; // [rsp+2A0h] [rbp+190h] BYREF
  int v108; // [rsp+2A8h] [rbp+198h]

  v4 = 0;
  v5 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v80, 0LL);
  right = 0;
  v88 = 0LL;
  v104 = 0LL;
  v102 = 0LL;
  LODWORD(v6) = 0;
  v7 = *a1;
  LODWORD(v8) = 0;
  v87 = 0LL;
  v107 = 0;
  v103 = 0LL;
  v108 = 0;
  v101 = 0LL;
  v9 = *v7;
  v84 = 0LL;
  v82 = 0LL;
  if ( *(_DWORD *)(v9 + 80) != -1
    && *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
  {
    if ( (*(_DWORD *)**a1 & 0x20) == 0 )
    {
      goto LABEL_6;
    }
    if ( (*(_DWORD *)**a1 & 0x4000) != 0 )
    {
      xxxMNCloseHierarchy(**a1, a2);
LABEL_6:
      if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
        *(_DWORD *)**a1 &= ~0x2000u;
      }
      v10 = MNGetpItemFromIndex(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80));
      v11 = v10;
      if ( !v10 || !*(_QWORD *)(v10 + 16) )
      {
        goto LABEL_108;
      }
      if ( (*(_DWORD *)**a1 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
      {
        ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v87);
        v84 = **(_QWORD **)(v11 + 16);
        xxxSendMessage(*(_QWORD *)(**a1 + 8), 279LL, v84);
        ThreadUnlock1(v13, v12, v14);
        v4 = 0;
        v108 = 1;
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        v5 = -1LL;
        goto LABEL_105;
      }
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v15 = (__int128 **)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL) + 96LL * *(int *)(**a1 + 80));
        v16 = *v15;
        if ( (*((_DWORD *)*v15 + 1) & 3) == 0 )
        {
          v17 = (__int64)v15[2];
          if ( v17 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v17 + 40) + 44LL) )
            {
              v18 = v16[1];
              v94 = *v16;
              v19 = v16[4];
              v96 = *((_QWORD *)&v18 + 1);
              v97 = v19;
              v95 = v17;
              ThreadLock(v17, (__int64)&v101);
              v22 = **a1;
              if ( *(_QWORD *)(v22 + 8) )
              {
                ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v87);
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2
                  || (v23 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL), (*(_BYTE *)(v23 + 288) & 0xF) == 3) )
                {
                  v24 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 256LL));
                  v6 = GetMonitorRectForWindow(v105, v24, *(const struct tagWND **)(**a1 + 16))->m128i_i64[0];
                  v8 = HIDWORD(v6);
                }
                CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v23);
                if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
                {
                  v27 = PsGetCurrentProcessWin32Process(v26);
                  v28 = v27;
                  if ( v27 )
                  {
                    v28 = -(__int64)(*(_QWORD *)v27 != 0LL) & v27;
                  }
                  if ( (unsigned int)IsImmersiveAppRestricted(v28) )
                  {
                    v4 = 1;
                  }
                }
                v29 = *(void **)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 32LL);
                SmartObjStackRefBase<tagMENU>::Init(v98, 0LL);
                v30 = *a1;
                v98[2] = 0LL;
                Window = (struct tagWND *)xxxCreateWindowEx(
                                            385,
                                            0x8000LL,
                                            0x8000LL,
                                            0LL,
                                            0x80800000,
                                            v6,
                                            v8,
                                            0x64u,
                                            0x64u,
                                            *(struct tagWND **)(*v30 + 8),
                                            (__int64)v98,
                                            v29,
                                            0LL,
                                            0,
                                            0xA00u,
                                            v4,
                                            0LL);
                SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v98);
                ThreadUnlock1(v33, v32, v34);
                if ( Window )
                {
                  v35 = safe_cast_fnid_to_PMENUWND((__int64)Window);
                  if ( v35
                    && (SetOrClrWF(0, Window, 0x408u, 1),
                        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v80, *(_QWORD *)(v35 + 8)),
                        *v80[0]) )
                  {
                    SmartObjStackRefBase<tagPOPUPMENU>::Init(v89, *(_QWORD *)(**a1 + 64));
                    MNMarkDelayedFreePopup(v80, v89);
                    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v89);
                    SetOrClrWF(
                      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1,
                      Window,
                      0xA40u,
                      1);
                    v36 = *v80[0] + 8LL;
                    v90[1] = *(_QWORD *)(**a1 + 8);
                    v90[0] = v36;
                    HMAssignmentLock((__int64)v90, 0LL);
                    SmartObjStackRefBase<tagMENU>::Init(v99, v95);
                    v99[2] = 0LL;
                    LockPopupMenu((__int64)v80, (__int64 *)(*v80[0] + 40LL), (__int64)v99);
                    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v99);
                    v37 = *a1;
                    v91[1] = Window;
                    v91[0] = *v37 + 24;
                    HMAssignmentLock((__int64)v91, 0LL);
                    *(_DWORD *)(**a1 + 84) = *(_DWORD *)(**a1 + 80);
                    v38 = *v80[0] + 32LL;
                    v92[1] = *(_QWORD *)(**a1 + 16);
                    v92[0] = v38;
                    HMAssignmentLock((__int64)v92, 0LL);
                    *(_QWORD *)(*v80[0] + 64LL) = *(_QWORD *)(**a1 + 64);
                    v39 = (_DWORD *)*v80[0];
                    v40 = *(_DWORD *)**a1 ^ **(_DWORD **)v80[0];
                    v108 = 0;
                    *v39 ^= v40 & 2;
                    **(_DWORD **)v80[0] ^= ((unsigned __int8)*(_DWORD *)**a1 ^ (unsigned __int8)**(_DWORD **)v80[0]) & 4;
                    **(_DWORD **)v80[0] ^= (**(_DWORD **)v80[0] ^ *(_DWORD *)**a1) & 0x800;
                    **(_DWORD **)v80[0] |= 0x200000u;
                    **(_DWORD **)v80[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v80[0]) & 0x400000;
                    **(_DWORD **)v80[0] ^= (**(_DWORD **)v80[0] ^ *(_DWORD *)**a1) & 0x10;
                    **(_DWORD **)v80[0] = *(_DWORD *)**a1 ^ (*(_DWORD *)**a1 ^ **(_DWORD **)v80[0]) & 0x7FFFFFFF;
                    v41 = *(_QWORD *)(*(_QWORD *)(*v80[0] + 40LL) + 40LL);
                    if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
                    {
                      *(_DWORD *)(v41 + 40) |= 4u;
                    }
                    else
                    {
                      *(_DWORD *)(v41 + 40) &= ~4u;
                    }
                    **(_DWORD **)v80[0] &= ~0x1000u;
                    if ( (unsigned int)MNIsUAHMenu(*(_QWORD *)(*v80[0] + 40LL))
                      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v80[0] + 40LL) + 40LL) + 40LL) & 1) != 0 )
                    {
                      MNRefreshUAHCachedSizes(*(_QWORD *)(*v80[0] + 40LL));
                    }
                    ThreadLock((__int64)Window, (__int64)&v103);
                    if ( _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 432LL) + 824LL), 0x14u)
                      || (v42 = Window, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2)
                      && (_bittest((const signed __int32 *)(*(_QWORD *)(**a1 + 16) + 320LL), 0x14u)
                       || ((*(_DWORD *)**a1 & 2) != 0 || (*(_DWORD *)**a1 & 4) != 0)
                       && (v42 = Window, (*(_DWORD *)(*(_QWORD *)(**a1 + 16) + 320LL) & 0x80000) != 0)) )
                    {
                      SmartObjStackRefBase<tagMENU>::Init(v86, *(_QWORD *)(*v80[0] + 40LL));
                      v43 = 0;
                      v86[2] = 0LL;
                      v42 = Window;
                      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v86[0] + 40LL) + 44LL) )
                      {
                        while ( (**(_DWORD **)(96LL * v43 + *(_QWORD *)(*(_QWORD *)v86[0] + 88LL)) & 0x100) == 0
                             && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v86[0] + 88LL) + 96LL * v43) + 96LL) != -1LL )
                        {
                          if ( (unsigned int)++v43 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v86[0] + 40LL) + 44LL) )
                          {
                            goto LABEL_51;
                          }
                        }
                      }
                      else
                      {
LABEL_51:
                        xxxEnableChildWindowDpiMessageX(Window);
                      }
                      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v86);
                    }
                    v44 = *((_QWORD *)v42 + 5);
                    v45 = *(_DWORD *)(v44 + 288) & 0xF;
                    if ( v45 == 3 )
                    {
                      WindowDpiLastNotify = (*(_DWORD *)(v44 + 288) >> 8) & 0x1FF;
                    }
                    else if ( (*(_DWORD *)(v44 + 232) & 0x400) != 0 )
                    {
                      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v42);
                    }
                    else if ( !v45
                           && (v47 = *(_QWORD *)(*((_QWORD *)Window + 2) + 464LL)) != 0
                           && (*(_DWORD *)(**(_QWORD **)(v47 + 8) + 64LL) & 1) != 0 )
                    {
                      WindowDpiLastNotify = 96;
                    }
                    else
                    {
                      WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 432LL) + 284LL);
                    }
                    if ( WindowDpiLastNotify != *(_WORD *)(*(_QWORD *)(*v80[0] + 40LL) + 76LL) )
                    {
                      *(_WORD *)(*(_QWORD *)(*v80[0] + 40LL) + 76LL) = WindowDpiLastNotify;
                      MNClearCachedPopupSizes(*(_QWORD **)(*v80[0] + 40LL));
                    }
                    if ( (unsigned int)xxxSendMessage(v42, 482LL, 1LL) )
                    {
                      v49 = **a1;
                      if ( *(_QWORD *)(v49 + 40) )
                      {
                        if ( (unsigned int)MNGetpItemIndex(*(_QWORD *)(**a1 + 40), (__int64)v15) != -1 )
                        {
                          v52 = (unsigned __int16)v51 + 6;
                          *(_DWORD *)**a1 |= 0x20u;
                          v53 = xxxMNPositionHierarchy(
                                  a1,
                                  (__int64)v15,
                                  v52,
                                  (unsigned int)HIWORD(v51) + 6,
                                  &right,
                                  &v107,
                                  (__int64)&v82);
                          **(_DWORD **)v80[0] ^= (**(_DWORD **)v80[0] ^ (v53 << 23)) & 0xF800000;
                          if ( (*(_DWORD *)**a1 & 1) != 0 && _GetAsyncKeyState(1) < 0 )
                          {
                            v54 = (_DWORD *)*((_QWORD *)v42 + 5);
                            v81 = 0LL;
                            v55 = v54[23];
                            rcDst.right = v54[24] + right - v54[22];
                            v56 = v107 - v55 + v54[25];
                            rcDst.left = right;
                            rcDst.bottom = v56;
                            rcDst.top = v107;
                            v57 = *a1;
                            v58 = *a1;
                            rcSrc2.left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) + v97;
                            v59 = *v58;
                            v60 = DWORD1(v97) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v57 + 16) + 40LL) + 92LL);
                            rcSrc2.right = DWORD2(v97) + rcSrc2.left;
                            rcSrc2.top = v60;
                            rcSrc2.bottom = v60 + HIDWORD(v97);
                            SmartObjStackRefBase<tagPOPUPMENU>::Init(v100, v59);
                            MNGetPopupBoundsRect(v100, v82, &v81, 0);
                            if ( IntersectRect(&rcDst, &rcDst, &rcSrc2) )
                            {
                              v61 = v52
                                  + v97
                                  + DWORD2(v97)
                                  + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              if ( v61 > v81.right )
                              {
                                v61 = 0;
                              }
                              v62 = *(MenuHelpers **)(*(_QWORD *)(**a1 + 16) + 40LL);
                              v63 = v97 + *((_DWORD *)v62 + 22) - v52;
                              if ( v63 < v81.left )
                              {
                                v63 = 0;
                              }
                              if ( (MenuHelpers::GetMenuRightAlignHint(v62) || (v94 & 0x2000) != 0) && v63 || !v61 )
                              {
                                right = v97 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - v52;
                                v64 = (unsigned int *)*v80[0];
                                v65 = **(_DWORD **)v80[0] & 0xF07FFFFF | 0x1000000;
                              }
                              else
                              {
                                right = v97
                                      + DWORD2(v97)
                                      + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                                v64 = (unsigned int *)*v80[0];
                                v65 = **(_DWORD **)v80[0] & 0xF07FFFFF | 0x800000;
                              }
                              *v64 = v65;
                              if ( right <= v81.left )
                              {
                                right = rcSrc2.right;
                                **(_DWORD **)v80[0] = **(_DWORD **)v80[0] & 0xF07FFFFF | 0x1000000;
                              }
                            }
                          }
                          if ( (*(_DWORD *)**a1 & 1) != 0 )
                          {
                            if ( (*(_DWORD *)**a1 & 0x400) == 0 )
                            {
                              **(_DWORD **)v80[0] |= 0x8000000u;
                            }
                            if ( (*(_DWORD *)**a1 & 0x10) != 0 || (**(_DWORD **)v80[0] & 0xF800000) == 0x1000000 )
                            {
                              **(_DWORD **)v80[0] |= 0x10u;
                            }
                            *(_DWORD *)**a1 |= 0x400u;
                          }
                          else
                          {
                            **(_DWORD **)v80[0] |= 0x8000000u;
                            if ( (**(_DWORD **)v80[0] & 0xF800000) == 0x1000000 )
                            {
                              **(_DWORD **)v80[0] |= 0x10u;
                            }
                          }
                          v66 = *a1;
                          v93[1] = v42;
                          v93[0] = *(_QWORD *)(*v66 + 64) + 56LL;
                          HMAssignmentLock((__int64)v93, 0LL);
                          if ( *(_QWORD *)(*v80[0] + 8LL) )
                          {
                            ThreadLockAlways(*(_QWORD *)(*v80[0] + 8LL), (__int64)&v87);
                            xxxInternalUpdateWindow(*(struct tagWND **)(*v80[0] + 8LL), 1LL, v68);
                            ThreadUnlock1(v70, v69, v71);
                          }
                          if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
                          {
                            v82 = *(_QWORD *)v42;
                            xxxUserModeCallback(0x64u, (__int64)&v82, 8u, v67);
                          }
                          xxxPlayEventSound(5);
                          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
                          {
                            *(_DWORD *)(*((_QWORD *)v42 + 5) + 288LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16)
                                                                                              + 40LL)
                                                                                  + 288LL);
                          }
                          xxxSetWindowPos(
                            v42,
                            (__int64 *)(((*(_DWORD *)(a2 + 8) & 0x100) != 0) - 1LL),
                            right,
                            v107,
                            0,
                            0,
                            ~(unsigned __int8)(*(_DWORD *)(a2 + 8) >> 4) & 0x10 | 0x241);
                          xxxInheritWindowMonitor(v42, *(__int64 **)(**a1 + 16), 1);
                          xxxWindowEvent(6u, v42, -4, 0, 0);
                          if ( *(_DWORD *)(a2 + 20) == 1 )
                          {
                            xxxSendMessage(v42, 485LL, 0LL);
                          }
                          xxxInternalUpdateWindow(v42, 1LL, v72);
                          v5 = (__int64)v42;
                          ThreadUnlock1(v74, v73, v75);
                          goto LABEL_33;
                        }
                      }
                    }
                    if ( ThreadUnlock1(v49, v48, v50) )
                    {
                      xxxDestroyWindow((__int64 *)v42);
                    }
                    HMAssignmentUnlock(**a1 + 24);
                  }
                  else
                  {
                    xxxDestroyWindow((__int64 *)Window);
                  }
                }
                v5 = 0LL;
              }
              else
              {
                v5 = 0LL;
              }
LABEL_33:
              ThreadUnlock1(v22, v20, v21);
              goto LABEL_105;
            }
          }
        }
        v5 = 0LL;
      }
LABEL_105:
      if ( v108 )
      {
        if ( *(_QWORD *)(**a1 + 8) )
        {
          ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v87);
          xxxSendMessage(*(_QWORD *)(**a1 + 8), 293LL, v84);
          ThreadUnlock1(v77, v76, v78);
        }
      }
LABEL_108:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v80);
      return v5;
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v80);
  return 0LL;
}
