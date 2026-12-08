/*
 * XREFs of ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?PtInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagPOINT@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateMoveSizeDataForCancelation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetMessagePos
 *     _MonitorFromRect
 *     bSetDevDragRect
 *     CkptRestore
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     RecreateRedirectionBitmap
 *     SetMinimize
 *     SetOrClrWF
 *     TransformVector
 *     WindowRedirectionBitmapMatchesMonitorAdapter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     xxxReleaseCapture
 *     xxxSendMessage
 *     zzzLockWindowUpdate2
 */

void __fastcall xxxMS_TrackMove(__int64 a1, int a2, unsigned __int64 a3, __int64 a4, MOVESIZEDATA *a5)
{
  int v6; // r13d
  int v10; // esi
  char v11; // dl
  char v12; // r8
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  char v16; // dl
  char v17; // dl
  int *v18; // r14
  __int128 v19; // xmm1
  char v20; // dl
  char v21; // dl
  __int64 v22; // rdx
  BOOL v23; // ecx
  bool v24; // zf
  UINT v25; // eax
  UINT DpiForSystem; // eax
  int *v27; // r14
  unsigned int v28; // eax
  UINT v29; // eax
  UINT v30; // eax
  int v31; // ebx
  int v32; // r9d
  unsigned __int64 v33; // rbx
  unsigned int MessagePos; // eax
  __int64 v35; // r8
  int v36; // r14d
  __int64 v37; // rdx
  __int128 *v38; // r9
  __int64 v39; // r8
  char v40; // dl
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v42; // ecx
  LONG y; // edx
  int v44; // r8d
  int v45; // eax
  __int64 DesktopWindow; // rax
  __int64 v47; // rdx
  int v48; // r14d
  int v49; // r13d
  __int64 v50; // rax
  RECT *v51; // rbx
  __int64 v52; // rcx
  char v53; // cl
  __int64 v54; // rcx
  int v55; // eax
  int v56; // ecx
  RECT *v57; // rax
  RECT v58; // xmm0
  const struct tagWND *v59; // rdx
  int v60; // r13d
  char IsSupported; // al
  __int64 v62; // rcx
  int v63; // r14d
  UINT v64; // eax
  int DpiDependentMetric; // r12d
  UINT v66; // eax
  __int64 v67; // r14
  RECT v68; // xmm0
  float *v69; // r11
  int v70; // ecx
  int *v71; // r9
  float *v72; // r11
  int *v73; // r9
  float *v74; // r11
  __int64 v75; // rax
  __int64 v76; // r13
  unsigned __int64 v77; // r14
  LONG v78; // eax
  WPP_TRACE_CONTROL_BLOCK **v79; // rdx
  __int64 v80; // rcx
  int v81; // eax
  __m128i *MonitorWorkRect; // rax
  int v83; // ecx
  __int64 v84; // rcx
  __int64 v85; // rdx
  char *v86; // rsi
  int v87; // ecx
  int v88; // eax
  __m128i *MonitorRect; // rax
  int v90; // ecx
  unsigned __int64 v91; // rax
  int v92; // eax
  __int64 v93; // [rsp+40h] [rbp-61h]
  __int64 v94; // [rsp+48h] [rbp-59h]
  __int64 v95; // [rsp+50h] [rbp-51h]
  __int64 v96; // [rsp+58h] [rbp-49h]
  __int64 v97; // [rsp+60h] [rbp-41h]
  __int64 v98; // [rsp+68h] [rbp-39h]
  __int64 v99; // [rsp+70h] [rbp-31h] BYREF
  __m128i v100; // [rsp+78h] [rbp-29h] BYREF
  struct tagPOINT v101; // [rsp+88h] [rbp-19h] BYREF
  __int64 v102; // [rsp+90h] [rbp-11h]
  RECT rcSrc1; // [rsp+98h] [rbp-9h] BYREF
  __int128 v104; // [rsp+A8h] [rbp+7h] BYREF

  v6 = 0;
  v100.m128i_i64[0] = a4;
  v101.y = SWORD1(a4);
  *(_QWORD *)&rcSrc1.left = a3;
  v102 = gptiCurrent;
  v104 = 0LL;
  v101.x = (__int16)a4;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_Ddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      (int)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      5u,
      1u,
      0x3Du,
      (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      a2,
      a4,
      SWORD1(a4));
  }
  v13 = a2 - 256;
  if ( v13 )
  {
    v14 = v13 - 4;
    if ( v14 )
    {
      v15 = v14 - 252;
      if ( v15 )
      {
        if ( v15 != 2 )
        {
          return;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            4u,
            1u,
            0x3Eu,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
        }
        xxxTM_MoveDragRect(a5, a4);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v95) = *((_DWORD *)a5 + 8);
          LODWORD(v94) = *((_DWORD *)a5 + 7);
          LODWORD(v93) = *((_DWORD *)a5 + 6);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            1u,
            0x3Fu,
            (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            v93,
            v94,
            v95,
            *((_DWORD *)a5 + 9),
            v95 - v93,
            *((_DWORD *)a5 + 9) - v94);
        }
        v18 = (int *)((char *)a5 + 200);
        if ( (*((_DWORD *)a5 + 50) & 0x1000000) != 0 )
        {
          v19 = *(_OWORD *)((char *)a5 + 56);
          *(_OWORD *)((char *)a5 + 40) = *(_OWORD *)((char *)a5 + 72);
          *(_OWORD *)((char *)a5 + 24) = v19;
          v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v98) = *((_DWORD *)a5 + 9) - *((_DWORD *)a5 + 7);
            LODWORD(v97) = *((_DWORD *)a5 + 8) - *((_DWORD *)a5 + 6);
            LODWORD(v96) = *((_DWORD *)a5 + 9);
            LODWORD(v95) = *((_DWORD *)a5 + 8);
            LODWORD(v94) = *((_DWORD *)a5 + 7);
            LODWORD(v93) = *((_DWORD *)a5 + 6);
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v20,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              1u,
              0x40u,
              (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              v93,
              v94,
              v95,
              v96,
              v97,
              v98);
          }
        }
        else if ( *((_DWORD *)a5 + 74) == 2 )
        {
          UpdateMoveSizeDataForCancelation(a5);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v21 = 0;
          }
          if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              4u,
              1u,
              0x41u,
              (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
          }
        }
        *v18 &= ~2u;
        goto LABEL_112;
      }
      v22 = a4;
LABEL_48:
      xxxTM_MoveDragRect(a5, v22);
      return;
    }
  }
  LODWORD(v99) = 0;
  v23 = _GetKeyState(17) < 0;
  if ( a3 > 0x28 )
  {
    return;
  }
  if ( (_DWORD)a3 == 13 )
  {
    GetMessagePos();
    v18 = (int *)((char *)a5 + 200);
LABEL_112:
    bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    if ( (*(_DWORD *)(v102 + 496) & 0x10) != 0 )
    {
      v44 = *v18;
      if ( (*v18 & 0x800) == 0 || (((v44 & 0x20) != 0) & *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL)) == 0 )
      {
        xxxDrawDragRect(a5, 0LL, ((v44 & 0xFF000000) << 7) | 1);
      }
      *(_DWORD *)(v102 + 496) &= ~0x10u;
    }
    goto LABEL_117;
  }
  if ( (_DWORD)a3 != 27 )
  {
    if ( (_DWORD)a3 != 37 )
    {
      if ( (_DWORD)a3 == 38 )
      {
LABEL_56:
        if ( *((_DWORD *)a5 + 46) )
        {
          if ( v23 || (v25 = GetDpiForSystem(), (int)GetDpiDependentMetric(13, v25) / 2 <= 1) )
          {
            v6 = 1;
          }
          else
          {
            DpiForSystem = GetDpiForSystem();
            v6 = (int)GetDpiDependentMetric(13, DpiForSystem) / 2;
          }
          if ( a3 == 38 )
          {
            v6 = -v6;
          }
          goto LABEL_69;
        }
        v24 = *((_DWORD *)a5 + 45) == 0;
        *((_DWORD *)a5 + 46) = *(_DWORD *)&aEnabled_0[4 * a3 + 4];
LABEL_66:
        if ( !v24 )
        {
          v28 = *((_DWORD *)a5 + 50) & 0xFFFFFBFF;
          *((_DWORD *)a5 + 60) = 4;
          *((_DWORD *)a5 + 50) = v28 & 0xFFFFFCFF;
          MOVESIZEDATA::SHData_ResetRuntimeState(a5);
          MakeArrangedStateObservable(a5);
        }
        *((_QWORD *)a5 + 21) = 0LL;
LABEL_69:
        v27 = (int *)((char *)a5 + 180);
LABEL_76:
        if ( *((_DWORD *)a5 + 44) == 9 )
        {
          v32 = 9;
          v33 = *((unsigned __int16 *)a5 + 12) | ((unsigned __int64)*((unsigned __int16 *)a5 + 14) << 16);
        }
        else
        {
          MessagePos = GetMessagePos();
          v32 = *((_DWORD *)a5 + 44);
          v33 = MessagePos;
        }
        v35 = *v27;
        v36 = v99;
        v100.m128i_i64[0] = v33;
        if ( (_DWORD)v35 )
        {
          v100.m128i_i16[0] = *((_WORD *)a5 + 2 * dword_1C0326588[v35] + 20) + v99;
          v33 = v100.m128i_i64[0];
        }
        LOWORD(v102) = v100.m128i_i16[0];
        v37 = *((int *)a5 + 46);
        if ( (_DWORD)v37 )
        {
          v100.m128i_i16[1] = *((_WORD *)a5 + 2 * dword_1C0326518[v37] + 20) + v6;
          v33 = v100.m128i_i64[0];
        }
        if ( v32 != 9 )
        {
          *((_DWORD *)a5 + 44) = v35 + v37;
          v38 = (__int128 *)((unsigned __int16)(v35 + v37 + 9) | 0x2000000LL);
          v39 = 0LL;
          if ( a1 )
          {
            v39 = *(_QWORD *)a1;
          }
          xxxSendMessage((unsigned __int64 *)a1, 0x20u, v39, v38);
        }
        v101.x = (__int16)v102 - *((_DWORD *)a5 + 42);
        v101.y = SWORD1(v33) - *((_DWORD *)a5 + 43);
        if ( MOVESIZEDATA::PtInClipRegion(a5, &v101) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v40 = 0;
          }
          if ( v40 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v94) = v101.y;
            LODWORD(v93) = v101.x;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v40,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              1u,
              0x43u,
              (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              v93,
              v94);
          }
          v99 = *((_QWORD *)a5 + 26);
          *(struct tagPOINT *)v100.m128i_i8 = v101;
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
          LogicalToPhysicalDPIPoint((__int64)&v100, (__int64)&v101, CurrentThreadDpiAwarenessContext, (__int64)&v99);
          if ( ((*(_QWORD *)&rcSrc1.left - 38LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            v42 = v100.m128i_i32[0];
            if ( ((*(_QWORD *)&rcSrc1.left - 37LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
            {
              y = v100.m128i_i32[1];
            }
            else
            {
              y = gptCursorAsync->y;
              v100.m128i_i32[1] = y;
              if ( v100.m128i_i32[0] == (_DWORD)gptCursorAsync )
              {
                if ( v36 <= 0 )
                {
                  v10 = -1;
                }
                v42 = v10 + v100.m128i_i32[0];
                v100.m128i_i32[0] += v10;
              }
            }
          }
          else
          {
            y = v100.m128i_i32[1];
            v42 = (unsigned int)gptCursorAsync;
            v100.m128i_i32[0] = (int)gptCursorAsync;
            if ( v100.m128i_i32[1] == gptCursorAsync->y )
            {
              if ( v6 <= 0 )
              {
                v10 = -1;
              }
              y = v10 + v100.m128i_i32[1];
              v100.m128i_i32[1] += v10;
            }
          }
          zzzInternalSetCursorPos(v42, y, 2, 0);
        }
        v22 = v33;
        goto LABEL_48;
      }
      if ( (_DWORD)a3 != 39 )
      {
        if ( (_DWORD)a3 != 40 )
        {
          return;
        }
        goto LABEL_56;
      }
    }
    v27 = (int *)((char *)a5 + 180);
    if ( *((_DWORD *)a5 + 45) )
    {
      if ( v23 || (v29 = GetDpiForSystem(), (int)GetDpiDependentMetric(12, v29) / 2 <= 1) )
      {
        v31 = 1;
        LODWORD(v99) = 1;
      }
      else
      {
        v30 = GetDpiForSystem();
        v31 = (int)GetDpiDependentMetric(12, v30) / 2;
        LODWORD(v99) = v31;
      }
      if ( a3 == 37 )
      {
        LODWORD(v99) = -v31;
      }
      goto LABEL_76;
    }
    v24 = *((_DWORD *)a5 + 46) == 0;
    *v27 = *(_DWORD *)&aEnabled_0[4 * a3 + 4];
    goto LABEL_66;
  }
  bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
  if ( (*(_DWORD *)(v102 + 496) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2);
    *(_DWORD *)(v102 + 496) &= ~0x10u;
  }
  UpdateMoveSizeDataForCancelation(a5);
  v18 = (int *)((char *)a5 + 200);
LABEL_117:
  CCursorClip::ClearClip(gpCursorClip);
  zzzLockWindowUpdate2(0LL, 1);
  xxxReleaseCapture();
  v45 = *v18 | 8;
  *v18 = v45;
  if ( (v45 & 2) != 0 )
  {
    zzzInternalSetCursorPos(*(_QWORD *)((char *)a5 + 188), HIDWORD(*(_QWORD *)((char *)a5 + 188)), 1, 0);
  }
  DesktopWindow = GetDesktopWindow(a1);
  if ( v47 == DesktopWindow )
  {
    v48 = 0;
    v49 = 0;
  }
  else
  {
    v50 = *(_QWORD *)(v47 + 40);
    v49 = *(_DWORD *)(v50 + 104);
    v48 = *(_DWORD *)(v50 + 108);
  }
  v51 = (RECT *)((char *)a5 + 24);
  v52 = *((_QWORD *)a5 + 3) - *((_QWORD *)a5 + 17);
  if ( !v52 )
  {
    v52 = *((_QWORD *)a5 + 4) - *((_QWORD *)a5 + 18);
  }
  if ( v52 )
  {
    if ( (unsigned int)xxxCallHook(0, *(_QWORD *)a1, (unsigned int *)a5 + 6, 5) )
    {
      v58 = *(RECT *)((char *)a5 + 136);
      *((_QWORD *)a5 + 26) = *((_QWORD *)a5 + 27);
      *v51 = v58;
    }
    else
    {
      v53 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        if ( (v53 & 0x20) != 0 )
        {
          rcSrc1.left = *((_DWORD *)a5 + 34) - v49;
          rcSrc1.right = *((_DWORD *)a5 + 36) - v49;
          rcSrc1.top = *((_DWORD *)a5 + 35) - v48;
          rcSrc1.bottom = *((_DWORD *)a5 + 37) - v48;
          v57 = CkptRestore((struct tagWND *)a1, &rcSrc1);
          if ( v57 )
          {
            v57[3].left |= 1u;
          }
        }
      }
      else if ( (v53 & 0x20) != 0 )
      {
        rcSrc1.left = *((_DWORD *)a5 + 34) - v49;
        rcSrc1.right = *((_DWORD *)a5 + 36) - v49;
        rcSrc1.top = *((_DWORD *)a5 + 35) - v48;
        rcSrc1.bottom = *((_DWORD *)a5 + 37) - v48;
        CkptRestore((struct tagWND *)a1, &rcSrc1);
        SetMinimize((struct tagWND *)a1, 0);
      }
      else if ( (v53 & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
      }
    }
  }
  v54 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
  if ( (*(_BYTE *)(v54 + 26) & 0x40) != 0 )
  {
    v55 = *(_DWORD *)(v54 + 112);
    v51->left -= v55;
    *((_DWORD *)a5 + 8) -= v55;
    *((_DWORD *)a5 + 9) -= v48;
    *((_DWORD *)a5 + 7) -= v48;
    v56 = -v51->left;
    v51->left = -*((_DWORD *)a5 + 8);
    *((_DWORD *)a5 + 8) = v56;
  }
  else
  {
    v51->left -= v49;
    *((_DWORD *)a5 + 8) -= v49;
    *((_DWORD *)a5 + 9) -= v48;
    *((_DWORD *)a5 + 7) -= v48;
  }
  if ( *(_QWORD *)(a1 + 104) == GetDesktopWindow(a1) )
  {
    v60 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 24LL) & 0x88;
    LODWORD(v102) = v60;
    IsSupported = WindowArrangement::IsSupported((WindowArrangement *)a1, v59);
    v62 = *(_QWORD *)(a1 + 40);
    v63 = *(char *)(v62 + 24);
    if ( IsSupported )
    {
      if ( (v63 & 0x80u) == 0 )
      {
        DpiDependentMetric = 0;
      }
      else
      {
        v66 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(22, v66);
      }
    }
    else
    {
      v64 = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(((v63 >> 7) & 0x14u) + 2, v64) - 1;
    }
    if ( *(_DWORD *)*gpDispInfo > 1u )
    {
      v68 = *v51;
      v69 = *(float **)(a1 + 216);
      v70 = DpiDependentMetric + *((_DWORD *)a5 + 7);
      LODWORD(v99) = v70;
      rcSrc1 = v68;
      if ( v69 )
      {
        v100.m128i_i32[0] = 0;
        TransformVector(v69, (struct tagPOINT *)&v100, (int *)&v99, 0LL, 0);
        TransformVector(v72, (struct tagPOINT *)&rcSrc1, &rcSrc1.top, v71, 0);
        TransformVector(v74, (struct tagPOINT *)&rcSrc1.right, &rcSrc1.bottom, v73, 0);
        v70 = v99;
      }
      v75 = *(_QWORD *)(gpDispInfo + 104LL);
      v100.m128i_i64[0] = v75;
      if ( v75 )
      {
        while ( 1 )
        {
          v76 = *(_QWORD *)(v75 + 40);
          if ( (*(_DWORD *)(v76 + 24) & 1) != 0 )
          {
            v77 = -(__int64)((_DWORD)v102 != 0) & 0xFFFFFFFFFFFFFFF0uLL;
            if ( v70 >= *(_DWORD *)(v77 + v76 + 48) && v70 < *(_DWORD *)(v77 + v76 + 56) )
            {
              if ( !WindowArrangement::IsSupported((WindowArrangement *)a1, 0LL) )
              {
                goto LABEL_185;
              }
              v78 = *(_DWORD *)(v77 + v76 + 44);
              if ( rcSrc1.right >= v78 && rcSrc1.right < *(_DWORD *)(v77 + v76 + 52) )
              {
                goto LABEL_185;
              }
              if ( rcSrc1.left >= v78 && rcSrc1.left < *(_DWORD *)(v77 + v76 + 52) )
              {
                goto LABEL_185;
              }
            }
          }
          v70 = v99;
          v75 = *(_QWORD *)(v100.m128i_i64[0] + 56);
          v100.m128i_i64[0] = v75;
          if ( !v75 )
          {
            v60 = v102;
            break;
          }
        }
      }
      v67 = MonitorFromRect((RECT *)((char *)a5 + 24), 2u, 0);
    }
    else
    {
      v67 = *(_QWORD *)(GetDispInfo(v62, 0LL) + 96);
    }
    v79 = &WPP_GLOBAL_Control;
    LOBYTE(v79) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
    if ( (_BYTE)v79 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)v79,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        4u,
        1u,
        0x42u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    if ( WindowArrangement::IsSupported((WindowArrangement *)a1, (const struct tagWND *)v79) )
    {
      v84 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 168LL);
      if ( v84 && (unsigned int)GreGetRgnBox(v84, (__int64)&v104) )
      {
        v85 = *(_QWORD *)(a1 + 40);
        v86 = (char *)&v104;
        v87 = *((_DWORD *)a5 + 7);
        LODWORD(v104) = v51->left;
        v88 = *((_DWORD *)a5 + 8);
        DWORD1(v104) += v87 - *(_DWORD *)(v85 + 92);
        DWORD2(v104) = v88;
        HIDWORD(v104) = *((_DWORD *)a5 + 9) + *(_DWORD *)(v85 + 100) - HIDWORD(v104);
      }
      else
      {
        v86 = (char *)a5 + 24;
      }
      if ( v60 )
      {
        MonitorRect = GetMonitorRect((__m128i *)&rcSrc1, v67);
      }
      else
      {
        MonitorRect = GetMonitorWorkRect((__m128i *)&rcSrc1, v67);
      }
      v90 = *((_DWORD *)v86 + 1);
      v91 = HIDWORD(MonitorRect->m128i_i64[0]);
      if ( v90 < (int)v91 )
      {
        v92 = v91 - v90;
        *((_DWORD *)a5 + 7) += v92;
        *((_DWORD *)a5 + 9) += v92;
      }
    }
    else if ( v60 )
    {
      v80 = GetMonitorRect((__m128i *)&rcSrc1, v67)->m128i_i64[0];
      v81 = *((_DWORD *)a5 + 7);
      if ( v81 <= HIDWORD(v80) - DpiDependentMetric )
      {
        v81 = HIDWORD(v80) - DpiDependentMetric;
      }
      *((_DWORD *)a5 + 7) = v81;
    }
    else
    {
      MonitorWorkRect = GetMonitorWorkRect((__m128i *)&rcSrc1, v67);
      v83 = *((_DWORD *)a5 + 7);
      if ( v83 <= (int)(HIDWORD(MonitorWorkRect->m128i_i64[0]) - DpiDependentMetric) )
      {
        v83 = HIDWORD(GetMonitorWorkRect(&v100, v67)->m128i_i64[0]) - DpiDependentMetric;
      }
      *((_DWORD *)a5 + 7) = v83;
    }
  }
LABEL_185:
  xxxCommitMoveSize((struct tagWND *)a1, a5);
  if ( !(unsigned int)WindowRedirectionBitmapMatchesMonitorAdapter((Gre::Base **)a1) )
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    *(_DWORD *)(a1 + 320) &= ~0x20000u;
    RecreateRedirectionBitmap((void **)a1, 0, 0, 0, 0, 0LL);
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  }
}
