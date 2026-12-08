/*
 * XREFs of ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callers:
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     xxxCancelTrackingForThread
 *     xxxReleaseCapture
 * Callees:
 *     ?DetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetSystemTimer
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     FindSpb
 *     FindTimer
 *     FreeSpb
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     IntersectRect
 *     LockW32Thread
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddD
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSetWindowPos
 */

void __fastcall xxxDrawDragRectEx(struct MOVESIZEDATA *a1, RECT *lprcSrc2, int a3, struct tagRECT *a4)
{
  signed int v8; // r12d
  unsigned int v9; // r13d
  char v10; // r11
  __int64 v11; // rcx
  RECT *v12; // rbx
  _BOOL8 v13; // rdi
  char v14; // dl
  char v15; // r8
  const char *v16; // r9
  int v17; // eax
  int v18; // eax
  int v19; // eax
  RECT v20; // xmm0
  __int64 *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rbx
  struct _RECTL *v24; // rax
  __int64 *v25; // rbx
  __int64 v26; // r10
  __int64 v27; // r10
  __int64 v28; // r10
  __int64 v29; // r10
  LONG left; // edi
  LONG right; // r13d
  __int64 v32; // rax
  char *Spb; // rax
  __int64 RectRgnIndirect; // rax
  HRGN v35; // r12
  __int64 v36; // r8
  __int64 v37; // r10
  LONG v38; // edi
  LONG bottom; // ebx
  _DWORD *v40; // rdx
  struct tagWND *v41; // r10
  int v42; // eax
  Gre::Base **v43; // r10
  Gre::Base *v44; // rdx
  char v45; // dl
  char v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  _DWORD *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int128 v53; // xmm0
  struct tagTHREADINFO *v54; // r15
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // r8
  __int64 v58; // rbx
  struct tagWND *v59; // rdx
  struct tagTHREADINFO *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  struct _RECTL v64; // xmm0
  __int64 **v65; // rbx
  struct tagRECT *v66; // rdx
  __int64 v67; // rax
  struct tagTHREADINFO *v68; // rax
  int v69; // r9d
  __int64 v70; // rax
  int v71; // r8d
  int v72; // r9d
  char v73; // dl
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+38h] [rbp-C8h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  __int64 v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h]
  int v83; // [rsp+80h] [rbp-80h] BYREF
  BOOL v84; // [rsp+84h] [rbp-7Ch]
  unsigned int v85; // [rsp+88h] [rbp-78h] BYREF
  int v86; // [rsp+8Ch] [rbp-74h]
  struct tagRECT *v87; // [rsp+90h] [rbp-70h] BYREF
  LONG v88; // [rsp+98h] [rbp-68h]
  __int64 v89; // [rsp+A0h] [rbp-60h] BYREF
  struct tagTHREADINFO *v90[2]; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v92; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-28h]
  __int128 v94; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-10h]
  struct _RECTL v96; // [rsp+F8h] [rbp-8h] BYREF
  struct tagRECT v97; // [rsp+108h] [rbp+8h] BYREF

  v87 = a4;
  if ( !*((_QWORD *)PtiCurrentShared() + 58)
    || (v83 = 5, (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0) )
  {
    v83 = 4;
  }
  v8 = a3 & 0xF0000000;
  v9 = a3 & 0xFFFFFFF;
  if ( (*((_DWORD *)a1 + 50) & 0x10) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 27LL) & 8) == 0 )
  {
    if ( lprcSrc2 )
    {
      *a4 = *lprcSrc2;
    }
    return;
  }
  v10 = 0;
  if ( !lprcSrc2 )
  {
    goto LABEL_12;
  }
  v11 = *((_QWORD *)a1 + 3) - *(_QWORD *)&lprcSrc2->left;
  if ( !v11 )
  {
    v11 = *((_QWORD *)a1 + 4) - *(_QWORD *)&lprcSrc2->right;
  }
  if ( v11 )
  {
LABEL_12:
    v84 = 0;
    v12 = lprcSrc2;
    if ( !lprcSrc2 )
    {
      v12 = a4;
    }
    LODWORD(v13) = 0;
    *(_QWORD *)&rcDst.left = v12;
    v97 = *v12;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v90[0] = (struct tagTHREADINFO *)"Drag";
      v86 = 11;
      v16 = "Preview";
      if ( v8 >= 0 )
      {
        v16 = (const char *)v90[0];
      }
      WPP_RECORDER_AND_TRACE_SF_sdddddd(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        gFullLog,
        5u,
        1u,
        v86,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        v16,
        v97.left,
        v97.top,
        v97.right,
        v97.bottom,
        v97.right - v97.left,
        v97.bottom - v97.top);
      v12 = *(RECT **)&rcDst.left;
      v10 = 0;
      LODWORD(v13) = v84;
    }
    if ( v8 >= 0 && v9 == 3 )
    {
      v17 = DetectNewMonitor((struct tagWND **)a1, &v97);
      v10 = 0;
      if ( v17 )
      {
        v18 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 288LL) & 0xF;
        v13 = v18 != 2;
        v84 = v18 != 2;
        if ( lprcSrc2 )
        {
          if ( v18 != 2 || (v19 = *((_DWORD *)a1 + 50), v84 = v13, (v19 & 0x20) == 0) )
          {
            v20 = v97;
            v84 = v13;
            *v87 = v97;
            *lprcSrc2 = v20;
          }
        }
        if ( v13 )
        {
          xxxMS_FlushWigglies();
          GenerateMouseMove(0LL);
          v10 = 0;
        }
      }
    }
    if ( (*((_DWORD *)a1 + 50) & 0x20) != 0 && v9 >= 2 )
    {
      v85 = 0;
      v21 = (__int64 *)((char *)a1 + 16);
      v86 = 0;
      v22 = *((_QWORD *)a1 + 2);
      v83 = 0;
      v23 = *(_QWORD *)(v22 + 16);
      v89 = v23;
      v92 = 0LL;
      v93 = 0LL;
      v90[0] = (struct tagTHREADINFO *)gptiCurrent;
      v95 = 0LL;
      v94 = 0LL;
      if ( v23 != gptiCurrent )
      {
        LockW32Thread(v23, &v94);
        v10 = 0;
      }
      *(_DWORD *)(v23 + 496) |= 0x8000u;
      v24 = (struct _RECTL *)v87;
      if ( lprcSrc2 )
      {
        *v87 = *lprcSrc2;
      }
      v25 = (__int64 *)*v21;
      v26 = *(_QWORD *)(*v21 + 104);
      v96 = *v24;
      if ( v26
        && !IsTopLevelWindow((__int64)v25)
        && (ScreenToClient(v27, &v96),
            ScreenToClient(v28, &v96.right),
            (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 26LL) & 0x40) != 0) )
      {
        left = v96.left;
        right = v96.right;
      }
      else
      {
        left = v96.right;
        right = v96.left;
      }
      v32 = v25[5];
      v88 = right;
      if ( *(char *)(v32 + 16) < v10 )
      {
        rcDst = *(tagRECT *)(v32 + 88);
        if ( lprcSrc2 )
        {
          if ( IntersectRect(&rcDst, &rcDst, lprcSrc2) )
          {
            Spb = (char *)FindSpb(v25);
            FreeSpb(Spb);
          }
        }
      }
      RectRgnIndirect = GreCreateRectRgnIndirect(*(_QWORD *)(*v21 + 40) + 88LL);
      v35 = (HRGN)RectRgnIndirect;
      v36 = *(_QWORD *)(*(_QWORD *)(*v21 + 40) + 168LL);
      if ( v36 )
      {
        GreCombineRgn(RectRgnIndirect, RectRgnIndirect, v36, 1LL);
      }
      ThreadLock(*v21, (__int64)&v92);
      v37 = *v21;
      v38 = left - right;
      bottom = v96.bottom;
      rcDst.left = v38;
      v40 = *(_DWORD **)(v37 + 40);
      if ( (v40[24] - v40[22] != v38 || v40[25] - v40[23] != v96.bottom - v96.top)
        && (unsigned int)DoesQualifyForResizeOptimization(a1) )
      {
        v85 = 0;
        v42 = DoesRequireResizeLayoutSynchronization(v41);
        v44 = *v43;
        v86 = v42;
        if ( (unsigned int)GreWindowResizeStarted(&v85, v44, v42, &v83, &v85) && v83 )
        {
          SetSystemTimer(*v21, 65522LL, v85, (__int64)ResizeTimerFunc, 1);
        }
        v85 = 1;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v46 = 0;
      }
      if ( v45 || v46 )
      {
        WPP_RECORDER_AND_TRACE_SF_ddddddD(WPP_GLOBAL_Control->Logger, v45, v46, gFullLog, v74, v75, 0xCu, v76);
        v38 = rcDst.left;
        bottom = v96.bottom;
      }
      xxxSetWindowPos((struct tagWND *)*v21, 0LL, v88, v96.top, v38, bottom - v96.top, 532);
      LOBYTE(v47) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (LOBYTE(v49) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        LOBYTE(v49) = 0;
      }
      if ( (_BYTE)v47 || (_BYTE)v49 )
      {
        v50 = *(_DWORD **)(*v21 + 40);
        LODWORD(v82) = v50[25] - v50[23];
        LODWORD(v81) = v50[24] - v50[22];
        LODWORD(v80) = v50[25];
        LODWORD(v79) = v50[24];
        LODWORD(v78) = v50[23];
        LODWORD(v77) = v50[22];
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v47,
          v49,
          gFullLog,
          5u,
          1u,
          0xDu,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v77,
          v78,
          v79,
          v80,
          v81,
          v82);
      }
      if ( (*((_DWORD *)a1 + 50) & 0x8000000) != 0 )
      {
        v51 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*v21 + 40) + 256LL));
        v52 = *v21;
        *((_QWORD *)a1 + 26) = v51;
        if ( IsTopLevelWindow(v52) )
        {
          v47 = *(_QWORD *)(v49 + 40);
          if ( (*(_DWORD *)(v47 + 288) & 0xF) == 2 && (*(_DWORD *)(*(_QWORD *)(v49 + 16) + 656LL) & 0x2000000) == 0 )
          {
            if ( lprcSrc2 )
            {
              *lprcSrc2 = *(RECT *)(v47 + 88);
              v49 = *v21;
            }
            *v87 = *(struct tagRECT *)(*(_QWORD *)(v49 + 40) + 88LL);
            v48 = *(_QWORD *)(*v21 + 40);
            v53 = *(_OWORD *)(v48 + 88);
            *(_QWORD *)((char *)a1 + 252) = *(_QWORD *)((char *)a1 + 260);
            *(_OWORD *)((char *)a1 + 120) = v53;
            *((_DWORD *)a1 + 63) -= *((_DWORD *)a1 + 30);
            *((_DWORD *)a1 + 64) -= *((_DWORD *)a1 + 31);
          }
        }
        *((_DWORD *)a1 + 50) &= ~0x8000000u;
      }
      ThreadUnlock1(v48, v47, v49);
      v54 = (struct tagTHREADINFO *)v89;
      if ( *(struct MOVESIZEDATA **)(v89 + 680) == a1 )
      {
        v55 = GreCreateRectRgnIndirect(*(_QWORD *)(*v21 + 40) + 88LL);
        v56 = v55;
        v57 = *(_QWORD *)(*(_QWORD *)(*v21 + 40) + 168LL);
        if ( v57 )
        {
          GreCombineRgn(v55, v55, v57, 1LL);
        }
        if ( v35 )
        {
          if ( v56 )
          {
            GreCombineRgn((__int64)v35, (__int64)v35, v56, 4LL);
          }
          else
          {
            GreDeleteObject((__int64)v35);
            v35 = 0LL;
          }
        }
        v58 = *(_QWORD *)(GetDesktopWindow(*v21) + 112);
        ThreadLock(v58, (__int64)&v92);
        v59 = (struct tagWND *)v58;
        v60 = v90[0];
        xxxUpdateThreadsWindows(v90[0], v59, v35);
        ThreadUnlock1(v62, v61, v63);
        if ( v85 )
        {
          GreWindowResizeComplete(*(_QWORD *)(gpDispInfo + 40LL), *(Gre::Base **)*v21);
          if ( v83 )
          {
            if ( !v86 )
            {
              FindTimer(*v21, 65522LL, 2u, 1, 0LL);
            }
          }
        }
        GreDeleteObject(v56);
      }
      else
      {
        v60 = v90[0];
      }
      GreDeleteObject((__int64)v35);
      *((_DWORD *)v54 + 124) &= ~0x8000u;
      if ( v54 != v60 )
      {
        PopAndFreeW32ThreadLock((__int64)&v94);
      }
    }
    else
    {
      v64 = (struct _RECTL)*v12;
      v65 = (__int64 **)((char *)a1 + 16);
      v66 = (struct tagRECT *)*((_QWORD *)a1 + 2);
      v96 = v64;
      *(_OWORD *)v90 = *(_OWORD *)(*gpDispInfo + 24LL);
      v96 = (struct _RECTL)*WindowMargins::ReduceRect(&rcDst, v66, (const struct tagWND *)&v96, 0LL);
      if ( v8 >= 0 )
      {
        v67 = *((_QWORD *)a1 + 26);
      }
      else
      {
        v67 = *((_QWORD *)a1 + 29);
      }
      v89 = v67;
      LogicalToPhysicalDPIRect((__int64)&v96, (__int64)&v96, *(unsigned int *)((*v65)[5] + 288), (__int64)&v89);
      if ( v13 )
      {
        bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), &v96.left, (int *)v90, v83);
      }
      if ( lprcSrc2 )
      {
        if ( v8 < 0 && (*((_BYTE *)a1 + 200) & 0x20) != 0 )
        {
          bMoveDevPreviewRect(*(Gre::Base **)(gpDispInfo + 40LL), &v96, v83, **v65, *(_QWORD *)(gpsi + 4960LL));
        }
        else
        {
          if ( !*((_QWORD *)PtiCurrentShared() + 58)
            || (v68 = PtiCurrentShared(),
                v69 = 1,
                (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)v68 + 58) + 8LL) + 64LL) & 1) == 0) )
          {
            v69 = 0;
          }
          bMoveDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), &v96.left, (int *)v90, v69);
        }
        *v87 = *lprcSrc2;
      }
      else
      {
        if ( v9 )
        {
          v21 = (__int64 *)((char *)a1 + 16);
          if ( v9 == 1 && v8 < 0 )
          {
            bSetDevPreviewRect(*(HDEV *)(gpDispInfo + 40LL), 0LL, 0, **v65, *(_QWORD *)(gpsi + 4960LL));
          }
          goto LABEL_124;
        }
        if ( v8 >= 0 )
        {
          bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), &v96.left, (int *)v90, v83);
        }
        else
        {
          bSetDevPreviewRect(*(HDEV *)(gpDispInfo + 40LL), &v96, v83, **v65, *(_QWORD *)(gpsi + 4960LL));
        }
      }
      v21 = (__int64 *)((char *)a1 + 16);
    }
LABEL_124:
    if ( v84 && *((_DWORD *)a1 + 44) == 9 )
    {
      v89 = *((_QWORD *)a1 + 26);
      v70 = *v21;
      v87 = 0LL;
      PhysicalToLogicalDPIPoint(
        (__int64)&v87,
        (__int64)a1 + 268,
        *(unsigned int *)(*(_QWORD *)(v70 + 40) + 288LL),
        (__int64)&v89);
      v71 = v97.left - (_DWORD)v87;
      v72 = v97.top - HIDWORD(v87);
      *((_DWORD *)a1 + 43) = v97.top - HIDWORD(v87);
      *((_DWORD *)a1 + 42) = v71;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v73 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v73 = 0;
      }
      if ( v73 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v78) = v72;
        LODWORD(v77) = v71;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v73,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          1u,
          0xEu,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v77,
          v78);
      }
    }
  }
}
